class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size();
        long long ans = 0;
        for(int i = 0; i < n; i++) {
            long long mini = 1e18, maxi = -1e18;
            long long result = 0;
            for(int j = i; j < n; j++) {
                mini = min(mini, (long long)nums[j]);
                maxi = max(maxi, (long long)nums[j]);

                result += (maxi - mini);
            }
            ans += result;
        }

        return ans;

    }
};