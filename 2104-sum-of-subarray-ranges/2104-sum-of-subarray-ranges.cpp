class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for(int i = 0;i < nums.size();i++){
            int mx = nums[i];
            int mn=nums[i];
            for(int j = i;j < nums.size();j++){
                mn = min(nums[j],mn);
                mx = max(mx,nums[j]);
                ans = ans + (mx - mn);
            }
        }
        return ans;
        
    }
};