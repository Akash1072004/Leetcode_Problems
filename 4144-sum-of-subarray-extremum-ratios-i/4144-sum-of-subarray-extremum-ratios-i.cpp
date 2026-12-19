class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {

        int n = nums.size();
        double ans = 0;
        for(int i = 0; i < n; i++) {
            double result = 0;
            double mini = 1e9, maxi = 0;
            for(int j = i; j < n; j++) {
                mini = min(mini, (double)nums[j]);
                maxi = max(maxi,(double)nums[j]);
                result += (maxi/mini);
            }
            ans += result;
        }

        return ans;
        
    }
};