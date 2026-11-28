class Solution {
public:
    #define ll long long
    int maximumSaleItems(vector<vector<int>>& v, int bud) {

        int n = v.size();
       
        unordered_map<ll, ll> m;
        ll maxi = 0;
        ll mini = 1e15, val = 0, z = 0;
        for(int i = 0; i < n; i++) {
            m[v[i][0]]++;
            maxi = max(maxi,(ll)v[i][0]);
            if(mini > v[i][1]) {
                mini = v[i][1];
                z = i;
                val = bud / mini;
            }
        }
        vector<ll> mp(maxi+1, 0);
        vector<pair<ll, ll>> p;

        for(int i = 1; i <maxi+1; i++) {
            for (int j = i; j < maxi + 1; j+=i) {
               if(m.count(j)){
                    mp[i] += m[j];
               }
            }
        }
        ll ans = 0;
        for(int i = 0; i < n; i++) {
            if (mp[v[i][0]] - 1)
                p.push_back({v[i][1], mp[v[i][0]] - 1});
        }
        sort(p.begin(), p.end());
        for(int i = 0; i < p.size(); i++) {
            ll b = p[i].first;
            ll a = p[i].second;
            if ((2 * mini >= b)) {
                if (b * a <= bud) {
                    ans += a * 2;
                    bud -= a * b;
                } else {
                    ans += (bud/b)*2;
                    bud -= (bud/b)*b;
                }
            }
            else break;
        }
        ans += bud / mini;
        return max(val, ans);
    }
};