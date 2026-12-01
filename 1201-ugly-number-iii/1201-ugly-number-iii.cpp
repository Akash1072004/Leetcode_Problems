class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = 1LL * a / gcd(a,b) * b;
        long long bc = 1LL * b / gcd(b,c) * c;
        long long ac = 1LL * a / gcd(a,c) * c;

        long long abc = ab / gcd(ab,c) * c;

        long long low = 1, high = 2e9;
        long long ans = 0;

        while(low <= high) {
            long long mid = low + (high-low)/2;

            long long count = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;

            if(count >= n) {
                ans = mid;
                high = mid-1;
            }
            else {
                low = mid+1;
            }
        }

        return ans;

    }
};