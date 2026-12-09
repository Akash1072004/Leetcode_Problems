class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        map<char,unordered_set<char>>mp;
        for(int i = 0;i<mappings.size();i++){
            mp[mappings[i][1]].insert(mappings[i][0]);
        }
        for(int i = 0;i<=n-m;i++){
            int f = 0;
            for(int j = i;j<i + m;j++){
                if(s[j] == sub[j-i])continue;
                if(mp[s[j]].find(sub[j-i]) == mp[s[j]].end()){
                    f = 1;
                    break;
                }
            }
            if(f == 0)return true;
        }
        return false;
    }
};