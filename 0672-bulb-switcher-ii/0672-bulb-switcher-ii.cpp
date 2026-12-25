class Solution {
public:
    int flipLights(int n, int presses) {

        queue<pair<string, int>> q;
        set<string> st;
        set<pair<string,int>> vis;

        string s(n, '1');
        q.push({s, 0});
        vis.insert({s, 0});

        while(!q.empty()) {
            auto p = q.front();
            q.pop();

            string s = p.first;
            int cnt = p.second;

            if(cnt == presses) {
                st.insert(s);
                continue;
            }

            // Flip all bulbs
            string t = s;
            for(int i = 0; i < n; i++) {
                t[i] = (t[i] == '1' ? '0' : '1');
            }

            if(!vis.count({t, cnt + 1})) {
                vis.insert({t, cnt + 1});
                q.push({t, cnt + 1});
            }

            // Flip even positions
            t = s;
            for(int i = 1; i < n; i += 2) {
                t[i] = (t[i] == '1' ? '0' : '1');
            }

            if(!vis.count({t, cnt + 1})) {
                vis.insert({t, cnt + 1});
                q.push({t, cnt + 1});
            }

            // Flip odd positions
            t = s;
            for(int i = 0; i < n; i += 2) {
                t[i] = (t[i] == '1' ? '0' : '1');
            }

            if(!vis.count({t, cnt + 1})) {
                vis.insert({t, cnt + 1});
                q.push({t, cnt + 1});
            }

            // Flip positions 3k+1
            t = s;
            for(int i = 0; i < n; i += 3) {
                t[i] = (t[i] == '1' ? '0' : '1');
            }

            if(!vis.count({t, cnt + 1})) {
                vis.insert({t, cnt + 1});
                q.push({t, cnt + 1});
            }
        }

        return st.size();
        
    }
};