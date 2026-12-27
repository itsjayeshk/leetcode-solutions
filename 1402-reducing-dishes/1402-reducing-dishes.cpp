class Solution {
public:
    int calculate(vector<int> nums){
        int i = 1;
        int ans = 0;
        for(int j = 0;j < nums.size();j++){
            ans = ans + (nums[j] * i);
            i++;

        }
        return ans;
    }
    int maxSatisfaction(vector<int>& satisfaction) {
        int n = satisfaction.size();

        sort(satisfaction.begin(),satisfaction.end());
        vector<vector<int>> sub;
        for(int i = 0;i < n;i++){
            vector<int> temp;
            for(int j = i;j < n;j++){
                temp.push_back(satisfaction[j]);
                sub.push_back(temp);
            }
        }
        int mx = INT_MIN;
        for(int i = 0;i < sub.size();i++){
            int x = calculate(sub[i]);
            mx = max(mx,x);
        }
        if(mx < 0){
            return 0;
        }
        return mx;

    }
};