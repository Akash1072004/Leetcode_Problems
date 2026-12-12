class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        int n = nums.size();

        sort(nums.begin(), nums.end());

        long long a = abs(nums[0]);
        long long b = abs(nums[1]);
        long long c = abs(nums[n-1]);
        long long d = abs(nums[n-2]);

        vector<long long> v = {a, b, c, d};

        sort(v.begin(), v.end());

        return v[2] * v[3] * 100000;
        
    }
};