class Solution {
public:
    #define ll long long
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {

        int n = nums.size();

        vector<ll> pre(n+1, 0);
        vector<ll> pre2(n+1, 0);

        for(int i = 0; i < n; i++) {
            pre[i+1] = pre[i] + nums[i];
            pre2[i+1] = pre2[i] + cost[i];
        }

        vector<ll> dp(n+1, 1e18);
        dp[0] = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = 0; j < i; j++) {
                ll curr = dp[j] + pre[i]*(pre2[i]-pre2[j]) + 1LL*k*(pre2[n]-pre2[j]);
                dp[i] = min(dp[i], curr);
            }
        }

        return dp[n];
        
    }
};