class Solution {
public:
    int maxDistinct(string s) {
        map<int,int> mp;
        for(char c : s) mp[c]++;
        return mp.size();
        
    }
};