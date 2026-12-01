class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        const long long mod1 = 1e9 + 7, mod2 = 1e9 + 9;
        const long long base1 = 100003, base2 = 100019;
        
        vector<long long> p1(n + 1, 1), p2(n + 1, 1);
        vector<long long> h1(n + 1, 0), h2(n + 1, 0);
        
        for (int i = 0; i < n; ++i) {
            p1[i + 1] = (p1[i] * base1) % mod1;
            p2[i + 1] = (p2[i] * base2) % mod2;
            h1[i + 1] = (h1[i] * base1 + nums[i]) % mod1;
            h2[i + 1] = (h2[i] * base2 + nums[i]) % mod2;
        }
        
        int l = 1, r = n;
        vector<uint64_t> hashes;
        hashes.reserve(n);
        
        while (l < r) {
            int mid = l + (r - l) / 2;
            hashes.clear();
            
            for (int i = 0; i + mid <= n; ++i) {
                long long x1 = (h1[i + mid] - h1[i] * p1[mid] % mod1 + mod1) % mod1;
                long long x2 = (h2[i + mid] - h2[i] * p2[mid] % mod2 + mod2) % mod2;
                hashes.push_back(((uint64_t)x1 << 32) | (uint64_t)x2);
            }
            
            sort(hashes.begin(), hashes.end());
            bool ok = false;
            int m = hashes.size();
            for (int i = 0; i < m; ++i) {
                if ((i == 0 || hashes[i] != hashes[i - 1]) && (i + 1 == m || hashes[i] != hashes[i + 1])) {
                    ok = true;
                    break;
                }
            }
            
            if (ok) r = mid;
            else l = mid + 1;
        }
        
        return l;
    }
};