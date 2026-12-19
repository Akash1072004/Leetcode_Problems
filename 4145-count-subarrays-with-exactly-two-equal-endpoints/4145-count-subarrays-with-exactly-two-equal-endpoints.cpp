class Solution {
public:
    int countSubarrays(vector<int>& nums) {

        int n = nums.size();
        map<int, int> mp;
        int result = 0;
        for(int i = 0; i < n; i++) {
            if(mp.find(nums[i]) != mp.end()) {
                result++;
            }
            mp[nums[i]] = i;
        }

        return result;
        
    }
};