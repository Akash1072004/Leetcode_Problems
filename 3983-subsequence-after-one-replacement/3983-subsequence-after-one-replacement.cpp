class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        
        int n = s.size();
        int m = t.size();

        vector<int> pre(n, m);
        vector<int> suf(n, -1);
        int j = 0;
        for(int i = 0; i < n; i++) {
            while(j < m && s[i] != t[j]) {
                j++;
            }
            if(j == m) {
                break;
            }
            else {
                pre[i] = j;
                j++;
            }
        }
        j = m-1;
        
        for(int i = n-1; i >= 0; i--) {
            while(j >= 0 && s[i] != t[j]) {
                j--;
            }
            if(j < 0) {
                break;
            }
            else {
                suf[i] = j;
                j--;
            }
        }

        for(int i = 0; i < n; i++) {
            int l, r;
            if(i == 0) {
                l = -1;
            }
            else {
                l = pre[i-1];
            }

            if(i == n-1) {
                r = m;
            }
            else {
                r = suf[i+1];
            }

            if(l != m && r != -1 && r-l > 1) {
                return true;
            }
        }

        return false;

        
    }
};