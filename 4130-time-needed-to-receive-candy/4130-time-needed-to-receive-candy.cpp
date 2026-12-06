class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {

        int total = numAdults + numChildren;

        int a = numAdults;
        int b = numChildren + 1;

        int result = 0;

        while(b > 0) {
            int x = min(4, a);
            int y = min(8, b);

            a -= x;
            b -= y;
            int rem = 12 - x - y;
            int t = min(rem, a);
            a -= t;
            rem -= t;

            t = min(rem, b);
            b-= t;

            if(b == 0) return result;
            result += 5;
        }

        return result;
    }
};