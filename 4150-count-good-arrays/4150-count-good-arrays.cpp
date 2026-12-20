class Solution {
public:
    #define ll long long
    int mod = 1e9 + 7;
    int countGoodArrays(vector<int>& nums) {

        int n = nums.size();
        vector<ll> dp(101, 0);
        for(int j = 1; j <= nums[0]; j++) {
            dp[j] = 1;
        }
        for(int i = 1; i < n; i++) {
            vector<ll> ndp(101, 0);
            for(int j = 1; j <= nums[i]; j++) {
                ndp[j] = dp[j];
                if(j > 1) {
                    ndp[j] = (ndp[j] + dp[j-1]) % mod;
                }
                if(j < 100) {
                    ndp[j] = (ndp[j] + dp[j+1]) % mod;
                }
            }
            dp = ndp;
        }
        ll ans = 0;
        for(int j = 1; j <= 100; j++) {
            ans = (ans + dp[j]) % mod;
        }

        return ans;

    }
};