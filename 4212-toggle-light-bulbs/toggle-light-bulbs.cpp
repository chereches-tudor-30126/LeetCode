class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int freq[101]={0};
        for(int i=0;i<bulbs.size();++i){
            freq[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i=1;i<=100;i++){
            if(freq[i]%2==1 && freq[i])
                ans.push_back(i);
        }
        
        return ans;

    }
};