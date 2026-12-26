class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        vector<int> v(100, 0);
        int n = bulbs.size();
        for(int i = 0; i < n; i++) {
            v[bulbs[i]-1] = !v[bulbs[i]-1];
        }
        vector<int> result;
        for(int i = 0; i < 100; i++) {
            if(v[i]) result.push_back(i+1);
        }
        return result;

    }
};