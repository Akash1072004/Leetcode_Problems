class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int dx[4] = {-1, 1, 0, 0};
        int dy[4] = {0, 0, -1, 1};

        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int l = 0; l < n; l++) {
            for (int r = 0; r < m; r++) {
                if (land[l][r] == 0 || vis[l][r])
                    continue;
                queue<pair<int, int>> q;

                q.push({l, r});
                vis[l][r] = 1;
                int x1 = l, y1 = r, x2 = l, y2 = r;
                while (!q.empty()) {
                    auto [x, y] = q.front();
                    q.pop();
                    if (x1 > x) {
                        x1 = x;
                        y1 = y;
                    } else {
                        if (y1 > y) {
                            y1 = y;
                        }
                    }
                    if (x2 < x) {
                        x2 = x;
                        y2 = y;
                    } else {
                        if (y2 < y) {
                            y2 = y;
                        }
                    }
                    // cout << x << " " << y << " -> " << land[x][y] << endl;

                    for (int i = 0; i < 4; i++) {
                        int nx = x + dx[i];
                        int ny = y + dy[i];

                        if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                            !vis[nx][ny] && land[nx][ny] == 1) {

                            vis[nx][ny] = 1;
                            q.push({nx, ny});
                        }
                    }
                }
                ans.push_back({x1, y1, x2, y2});
            }
        }
        return ans;
    }
};