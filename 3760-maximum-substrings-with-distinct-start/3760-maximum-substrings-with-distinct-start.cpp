class Solution {
public:
    int maxDistinct(string s) {
        vector<int> freq(26,0);
        for(char c : s) freq[c-'a']++;
        int ans = 0;
        for(int x : freq){
            if(x > 0 ) ans++;
        }
        return ans;
        
    }
};