class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {

        int n = nums.size();
        
        vector<int> digitSum(n);
        for(int i = 0; i < n; i++) {
            int sum = 0;
            int val = nums[i];

            while(val) {
                sum += (val % 10);
                val /= 10;
            }
            digitSum[i] = sum;
        }

        map<int, vector<int>> mp; // digitSum, all indicies
        for(int i = 0; i < n; i++) {
            mp[digitSum[i]].push_back(i);
        }

        long long result = 0;

        for(int i = 0; i < n; i++) {
            int j = i+d;
            auto &v = mp[digitSum[i]];
            int sz = v.size(); // size of the vector having this digit sum

            int idx = lower_bound(v.begin(), v.end(), j) - v.begin();
            result += (sz - idx); // total pair form
        }

        return result;

    }
};