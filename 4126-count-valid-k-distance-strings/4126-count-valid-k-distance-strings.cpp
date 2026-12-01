class Solution {
public:
    long long mod = 1e9 + 7;
    long long power(long long a, long long b) {
        long long ans = 1;
        while(b > 0) {
            if(b % 2 == 1) {
                ans = (ans * a) % mod;
            }
            a = (a * a) % mod;
            b = b / 2;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
        long long x = power(26, min(n, k));
        long long y = power(25, max(0, n - k));
        return (x * y) % mod;
    }
};
