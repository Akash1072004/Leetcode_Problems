class Solution {
public:
    string replaceDigits(string s) {
        
        int n = s.size();
        for(int i = 1; i < n; i += 2) {
            int ch = s[i-1];
            int shift = s[i]-'0';

            int newChar = ch + shift;
            char newCh = newChar;
            s[i] = newCh;
        }

        return s;

    }
};