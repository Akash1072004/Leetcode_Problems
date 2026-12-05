class Solution {
public:
    string resultingString(string s) {

        int n = s.size();
        
        stack<char> st;

        for(int i = 0; i < n; i++) {
            char ch = s[i];
            if(!st.empty()) {
                char top = st.top();
                if(abs(ch - top) == 1 || abs(ch - top) == 25) {
                    st.pop();
                }
                else {
                    st.push(ch);
                }
            }
            else {
                st.push(ch);
            }
        }

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;

    }
};