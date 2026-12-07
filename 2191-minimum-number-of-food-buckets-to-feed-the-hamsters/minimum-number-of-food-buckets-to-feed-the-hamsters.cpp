class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0, n = hamsters.size();
        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                if (i > 0 && hamsters[i - 1] == 'f') continue;
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'f';
                    ans++;
                } else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'f';
                    ans++;
                } else {
                    return -1;
                }
            }
        }
        return ans;
        
       
    }
};