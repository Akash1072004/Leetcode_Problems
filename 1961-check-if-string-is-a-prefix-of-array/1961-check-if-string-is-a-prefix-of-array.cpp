class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        int n = words.size();
        string result = "";
        for(int i = 0; i < n; i++) {
            string temp = words[i];
            result += temp;
            if(result == s) return true;
        }

        return false;

    }
};