class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        
        if(x < 70) {
            int a = 70 - x;
            int n = fastRate* a;
            if(t < n) {
                return x + (t/fastRate);
            }
            x = 70;
            t -= n;
        }
        int b = min(100-x, t/slowRate);
        return x+b;

    }
};