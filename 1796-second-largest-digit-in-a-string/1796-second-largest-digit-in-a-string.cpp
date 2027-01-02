class Solution {
public:
    int secondHighest(string s) {
        
        set<int> st;
        for(auto it : s) {
            if(isdigit(it)) st.insert(it - '0');
        }

        if(st.size() < 2) return -1;
        int a = 0;
        for(auto it = st.rbegin(); it != st.rend(); it++) {
            if(a == 1) return *it;
            a++;
        }

        return 0;

    }
};