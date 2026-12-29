class Solution {
public:
    int numOfWays(int n) {
        if (n == 1)
            return 12;
        if (n == 2)
            return 54;

        long long a = 12;
        long long b = 54;
        long long mod = 1000000007;

        for (int i = 3; i <= n; i++) {
            long long c = (5 * b - 2 * a + 2 * mod) % mod;
            a = b;
            b = c;
        }

        return b;
    }
};