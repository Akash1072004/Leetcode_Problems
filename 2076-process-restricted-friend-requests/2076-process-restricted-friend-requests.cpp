class Solution {
public:
    vector<int> parent, sz;
    int find(int x) {
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void Union(int x, int y) {
        x = find(x);
        y = find(y);

        if(x == y) return;

        if(sz[x] > sz[y]) {
            parent[y] = x;
            sz[x] += sz[y];
        }
        else {
            parent[x] = y;
            sz[y] += sz[x];
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        parent.resize(n);
        sz.resize(n, 1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;
        for(auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);
            bool flag = true;
            if(u != v) {
                for(auto it : restrictions) {
                    int x = find(it[0]);
                    int y = find(it[1]);
                    if((x == u && y == v) || (x == v && y == u)) {
                        flag = false;
                        break;
                    }
                }
            }

            if(flag) {
                Union(u, v);
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;

    }
};