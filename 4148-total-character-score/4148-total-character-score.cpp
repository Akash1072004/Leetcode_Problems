class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        
        int n = word.size();
        int m = chars.size();
        map<char, int> mp;
        for(int i = 0; i < n; i++){
            mp[word[i]]++;
        }
        int ans = 0;
        for(int i = 0; i < m; i++){
            int count = mp[chars[i]];
            int mini = min(count, limits[i]);
            ans += mini;
        }
        return ans;

    }
};