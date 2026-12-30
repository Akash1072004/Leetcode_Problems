class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        int n = arr.size();
        map<string, int> mp;
        int a = 1;
        for(int i = 0; i < n; i++) {
            string temp = arr[i];
            mp[temp]++;
        }
        for(auto it : arr) {
            if(mp[it] == 1) {
                k--;
                if(k == 0) return it;
            }
        }
        
        return "";

    }
};