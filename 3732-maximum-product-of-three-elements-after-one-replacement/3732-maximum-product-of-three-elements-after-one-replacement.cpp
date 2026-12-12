class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int> ele;
        for (int i = 0; i < nums.size(); i++) {

            ele.push_back(abs(nums[i]));
        }
        sort(ele.begin(), ele.end());
        long long ans = 1;
        for(int i = ele.size() - 1;i > ele.size() - 3;i--){
            ans = ans * ele[i];
        }
        ans = ans * 100000;
        return ans;
    }
};