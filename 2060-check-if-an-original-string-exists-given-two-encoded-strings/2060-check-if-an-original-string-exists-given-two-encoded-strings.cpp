class Solution {
public:
    int dp[41][41][2001];
    bool f(string &s1, string &s2, int i, int j, int diff) {
        int n = s1.size();
        int m = s2.size();

        if(i == n && j == m) {
            return diff == 0;
        }

        if(dp[i][j][diff+1000] != -1) {
            return dp[i][j][diff+1000];
        }

        bool ans = false;
        // Take numbers from s1
        int num = 0;
        for(int k = i; k < n && k < i+3; k++) {
            if(s1[k] < '0' || s1[k] > '9') break;
            num = num* 10 + (s1[k]-'0');
            if(f(s1, s2, k+1, j, diff+num)) {
                return dp[i][j][diff+1000] = 1;
            }
        }
        // Take numbers from s2
        num = 0;
        for(int k = j; k < m && k < j+3; k++) {
            if(s2[k] < '0' || s2[k] > '9') break;
            num = num* 10 + (s2[k]-'0');
            if(f(s1, s2, i, k+1, diff-num)) {
                return dp[i][j][diff+1000] = 1;
            }
        }
        // Extra characters in s1
        if(diff > 0 && j < m && s2[j] >= 'a' && s2[j] <= 'z') {
            if(f(s1, s2, i, j+1, diff-1)) {
                return dp[i][j][diff+1000] = 1;
            }
        }
        // Extra characters in s2
        if(diff < 0 && i < n && s1[i] >= 'a' && s1[i] <= 'z') {
            if(f(s1, s2, i+1, j, diff+1)) {
                return dp[i][j][diff+1000] = 1;
            }
        }
        // Match both characters
        if(diff == 0 && i < n && j < m) {
            if(s1[i] == s2[j] && s1[i] >= 'a' && s1[i] <= 'z') {
                if(f(s1, s2, i+1, j+1, 0)) {
                    return dp[i][j][diff+1000] = 1;
                }
            }
        }
        return dp[i][j][diff+1000] = 0;
    }
    bool possiblyEquals(string s1, string s2) {

        memset(dp,-1,sizeof dp);
        return f(s1, s2, 0, 0, 0);

    }
};