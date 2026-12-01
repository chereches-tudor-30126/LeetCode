class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm((long long)a, (long long)b);
        long long ac = lcm((long long)a, (long long)c);
        long long bc = lcm((long long)b, (long long)c);
        long long abc = lcm(ab, (long long)c);
        
        long long l = 1, r = 2e9;
        while (l < r) {
            long long m = l + (r - l) / 2;
            long long cnt = m / a + m / b + m / c - m / ab - m / ac - m / bc + m / abc;
            if (cnt < n) l = m + 1;
            else r = m;
        }
        return l;
    }
};