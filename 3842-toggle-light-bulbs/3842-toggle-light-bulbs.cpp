class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(int x : bulbs){
            mp[x]++;
        }
        vector<int> ans;
        for(auto& it : mp){
            if(it.second % 2 != 0) ans.push_back(it.first);
        }
        return ans;

        
    }
};