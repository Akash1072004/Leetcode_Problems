class Solution {
public:
    int minDeletion(string s, int k) {
        
        int n = s.size();
        vector<int> v(26, 0);
        for(int i = 0; i < n; i++) {
            v[s[i] - 'a']++;
        }
        sort(v.begin(), v.end());
        int cnt = 0;
        int ans = 0;
        for(int i = 0; i < 26; i++) {
            if(v[i] > 0) cnt++;
        }
        for(int i = 0; i < 26; i++) {
            if(cnt <= k) break;

            if(v[i] > 0) {
                ans += v[i];
                cnt--;
            }
        }

        return ans;

    }
};