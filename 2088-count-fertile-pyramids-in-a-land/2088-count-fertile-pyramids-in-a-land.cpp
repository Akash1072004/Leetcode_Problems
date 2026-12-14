class Solution {
public:
    int n, m;
    int dp[1001][1001];
    int f(vector<vector<int>>& grid, int i, int j) {
        if(i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == 0) return 0;

        if(dp[i][j] != -1) return dp[i][j];
        
        int a = f(grid, i+1, j-1);
        int b = f(grid, i+1, j);
        int c = f(grid, i+1, j+1);

        return dp[i][j] = 1+min({a, b, c});
    }
    int f2(vector<vector<int>>& grid, int i, int j) {
        if(i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == 0) return 0;

        if(dp[i][j] != -1) return dp[i][j];

        int a = f2(grid, i-1, j-1);
        int b = f2(grid, i-1, j);
        int c = f2(grid, i-1, j+1);

        return dp[i][j] = 1+min({a, b, c});
    }
    int countPyramids(vector<vector<int>>& grid) {
        
        n = grid.size();
        m = grid[0].size();

        int ans = 0;
        memset(dp, -1, sizeof dp);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                int height = f(grid, i, j);
                ans += max(0, height-1);
            }
        }

        memset(dp, -1, sizeof dp);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                int height = f2(grid, i, j);
                ans += max(0, height-1);
            }
        }

        return ans;

    }
};