class Solution {
public:
    int secondHighest(string s) {
        vector<int> dig;
        for(char c : s){
            if(c == '0' || c == '1' || c == '2' || c == '3' || c == '4' || c == '5' || c == '6' || c == '7' || c == '8' || c == '9'){
                dig.push_back(c-'0');
            }
        }
        sort(dig.begin(),dig.end());
        for(int i = dig.size() - 2;i >= 0;i--){
            if(dig[i] != dig[i+1]){
                return dig[i];
            }
        }
        return -1;
        
    }
};