class Solution {
public:
    int n;
    long long dp[100001][3];
    long long f(int i, int used, vector<int>& revenue, vector<int>& next1, vector<int>& next2, int boost) {
        if(i >= n) return 0;
        if(dp[i][used] != -1) return dp[i][used];
        long long ans = f(i+1, used, revenue, next1, next2, boost);
        // ans = max(ans, revenue[i]+f(next1[i], used, revenue, next1, next2, boost));

        if(used == 0) {
            ans = max(ans, 1LL* revenue[i]+max(f(next1[i], 0, revenue, next1, next2, boost), f(next2[i], 1, revenue, next1, next2, boost)));
        }
        else if(used == 1) {
            ans = max(ans, boost* 1LL* revenue[i]+ f(next2[i], 2, revenue, next1, next2, boost));
        }
        else {
            ans = max(ans, 1LL* revenue[i]+ f(next1[i], 2, revenue, next1, next2, boost));
        }

        return dp[i][used] = ans;
    }
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {

        n = positions.size();
        vector<int> next1(n), next2(n);
        int j = 0, k = 0;

        for(int i = 0; i < n; i++) {
            j = max(j, i+1);
            k = max(k, i+1);
            while(j < n && abs(positions[j] - positions[i]) < gap) j++;
            while(k < n && abs(positions[k] - positions[i]) < 2* gap) k++;

            next1[i] = j;
            next2[i] = k;
        }

        memset(dp, -1, sizeof dp);

        return max({f(0, 0, revenue, next1, next2, boost), f(0, 1, revenue, next1, next2, boost), f(0, 2, revenue, next1, next2, boost)});
        
    }
};