class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<pair<int,int>> a;
        
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                a.push_back({l, r});
            }
        }
        
        if (a.empty()) {
            return (n + 2) / 3;
        }
        
        sort(a.begin(), a.end());
        
        vector<pair<int,int>> b;
        
        for (auto &[l, r] : a) {
            if (b.empty() || l > b.back().second + 1) {
                b.push_back({l, r});
            } else {
                b.back().second = max(b.back().second, r);
            }
        }
        
        int c = 0;
        
        int d = b[0].first;
        c += (d + 2) / 3;
        
        for (int i = 1; i < b.size(); i++) {
            d = b[i].first - b[i - 1].second - 1;
            c += (d + 2) / 3;
        }
        
        d = n - 1 - b.back().second;
        c += (d + 2) / 3;
        
        return c;
        
    }
};