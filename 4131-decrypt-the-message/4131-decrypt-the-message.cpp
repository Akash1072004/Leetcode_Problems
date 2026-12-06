class Solution {
public:
    string decryptMessage(string s) {

        int n = s.size();
        bool flag = false;
        vector<string> v;
        // vector<char> ch;
        string ans = "";
        // for(int i = 'a'; i <= 'z'; i++) {
        //     ch.push_back(i);
        // }
        string tt = "";
        for(int i = 0; i < n; i++) {
            if(isalpha(s[i])) tt += s[i];
            else if(s[i] == ' ') {
                v.push_back(tt);
                tt = "";
            }
            else continue;
        }
        v.push_back(tt);
        // cout << tt << " ";
        string temp = "";
        int a = 0;
        for(int i = 0; i < n; i++) {
            if(s[i] == ' ') {
                flag = false;
                int num = stoi(temp);
                num %= 26;

                string x = v[a];
                for(int j = 0; j < x.size(); j++) {
                    int pos = x[j] - 'a';
                    pos = pos - num;
                    pos = (pos + 26) % 26;
                    char ch = pos + 'a';
                    ans += ch;
                    // cout << ans << " ";
                }
                temp = "";
                a++;
                ans += " ";
            }
            else if(flag) {
                temp += s[i];
            }
            else if(s[i] == '#') {
                flag = true;
            }
            if(i == n-1) {
                int num = stoi(temp);
                num %= 26;

                string x = v[a];
                for(int j = 0; j < x.size(); j++) {
                    int pos = x[j] - 'a';
                    pos = pos - num;
                    pos = (pos + 26) % 26;
                    char ch = pos + 'a';
                    ans += ch;
                    // cout << ans << " ";
                }
            }
        }

        return ans;
        
    }
};