class Solution {
public:
    #define ll long long
    int n;
    ll dp[1001][3][1001];
    ll f(vector<vector<int>>& events, vector<vector<int>>& tc, vector<int>& decay, int i, int pre, int k) {
        if(i == n) return 0;
        if(dp[i][pre][k] != -1) return dp[i][pre][k];
        ll ans = -1e18;
        // same state
        ll take1 = events[i][pre] - decay[pre]* k + f(events, tc, decay, i+1, pre, k+1);
        ans = max(ans, take1);
        for(int j = 0; j < 3; j++) {
            if(j == pre) continue;
            // different state
            ll take = events[i][j] - tc[pre][j] + f(events, tc, decay, i+1, j, 1);
            ans = max(ans, take);
        }
        return dp[i][pre][k] = ans;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& tc, vector<int>& decay) {

        n = events.size();
        ll ans = -1e18;
        memset(dp, -1, sizeof dp);
        for(int i = 0; i < 3; i++) {
            ans = max(ans, events[0][i] + f(events, tc, decay, 1, i, 1));
        }
        return ans;
        
    }
};