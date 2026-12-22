class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c : s) freq[c-'a']++;
        vector<int> temp;
        for(int x : freq){
            if(x != 0) temp.push_back(x);
        }
        sort(temp.begin(),temp.end());
        int ans = 0;
        while(temp.size() > k){
            ans = ans + temp[0];
            temp.erase(temp.begin());
            
        }
        return ans;
    }
};