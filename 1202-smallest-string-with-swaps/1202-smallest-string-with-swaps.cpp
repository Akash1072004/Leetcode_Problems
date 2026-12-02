class Solution {
public:
    vector<int> parent, size;
    int findParent(int node) {
        if(parent[node] == node) return node;
        return parent[node] = findParent(parent[node]);
    }
    void Union(int x, int y) {
        int ultPx = findParent(x);
        int ultPy = findParent(y);

        if(ultPx == ultPy) return;

        if(size[ultPx] >= size[ultPy]) {
            parent[ultPy] = ultPx;
            size[ultPx] += size[ultPy];
        }
        else {
            parent[ultPx] = ultPy;
            size[ultPy] += size[ultPx];
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        size.resize(n, 1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for(int i = 0; i < pairs.size(); i++) {
            Union(pairs[i][0], pairs[i][1]);
        }

        unordered_map<int, vector<char>> mp;

        for(int i = 0; i < n; i++) {
            int p = findParent(i);
            mp[p].push_back(s[i]);
        }

        for(auto &it : mp) {
            sort(it.second.begin(), it.second.end());
        }

        unordered_map<int, int> index;

        for(int i = 0; i < n; i++) {
            int p = findParent(i);
            s[i] = mp[p][index[p]];
            index[p]++;
        }

        return s;


    }
};