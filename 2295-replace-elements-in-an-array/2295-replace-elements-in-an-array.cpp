class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int,int> mp;
        for(int i = 0;i < nums.size();i++){
            mp[nums[i]] = i;
        }
        int n = operations.size();
        for(int i = 0;i < n;i++){
            int oldval = operations[i][0];
            int newval = operations[i][1];
            int index = mp[oldval];
            mp.erase(oldval);
            mp[newval]=index;
        }
        int m = nums.size();
        vector<int> ans(m);
        for(auto it : mp){
            ans[it.second] = it.first;
        }
        return ans;


    }
};