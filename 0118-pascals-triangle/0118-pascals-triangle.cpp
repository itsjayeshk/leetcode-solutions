class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        int n = numRows;
        vector<int> temp = {1};
        ans.push_back(temp);
        if(n == 1)return ans;
        vector<int> temp2 = {1,1};
        ans.push_back(temp2);
        for(int i = 3;i <= n;i++){
            vector<int> t(i);
            t[0]=1;
            t[i-1] = 1;
            for(int j = 1;j < i -1;j++){
                t[j] = ans[i-2][j-1] + ans[i-2][j];
            }
            ans.push_back(t);

        }
        return ans;

        
    }
};