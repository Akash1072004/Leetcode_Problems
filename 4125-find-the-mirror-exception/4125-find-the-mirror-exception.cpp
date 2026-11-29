class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        int n = nums.size();
        unordered_set<int> st;
        for(int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }

        for(int i = 0; i < n; i++) {
            string s = to_string(nums[i]);
            reverse(s.begin(), s.end());

            int r = stoi(s);
            if(st.find(r) == st.end()) return nums[i];
        }
        return -1;
        
    }
};