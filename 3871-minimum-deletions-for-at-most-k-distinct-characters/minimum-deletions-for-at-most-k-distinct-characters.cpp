class Solution {
public:
    int minDeletion(string s, int k) {
     int freq[26] = {0};
        int distinct = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (freq[s[i] - 'a'] == 0)
                distinct++;
            freq[s[i] - 'a']++;
        }
        sort(freq, freq + 26);
        int ans = 0;
        for (int i =0; i<26 && distinct>k; ++i) {
            if(freq[i]!=0)
                {ans += freq[i];
                distinct--;}
        }
        return ans;
        }

};