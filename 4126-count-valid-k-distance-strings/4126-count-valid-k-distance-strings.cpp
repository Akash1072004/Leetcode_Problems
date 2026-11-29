class Solution {
public:
    #define MOD 1000000007
    long long f(int x, int a) {
        if(a == 0) return 1;
        long long res = f(x, a/2);
        res = (res* res) % MOD;
        if(a & 1) return (res* x) % MOD;
        else return res;
    }
    int countValidStrings(int n, int k) {

        // abc
        int a = n-k;
        long long result = f(25, a);
        long long result2 = f(26, n-a);

        long long ans = (result* result2) % MOD;

        return ans;
        
    }
};