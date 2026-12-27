class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        
        map<char, vector<int>> mp;
        for(int i = 0; i < t.size(); i++) {
            mp[t[i]].push_back(i);
        }
        map<char, int> cnt;
        long long ans = 0;
        for(int i = 0; i < s.size(); i++) {
            char ch = s[i];
            int idx = mp[ch][cnt[ch]];
            ans += abs(i - idx);
            cnt[ch]++;
        }

        return ans;

    }
};