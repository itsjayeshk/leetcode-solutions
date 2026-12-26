class Solution {
public:
    bool beutiful(vector<int>& nums, int k) {
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (abs(nums[i] - nums[j]) == k)
                    return false;
            }
        }
        return true;
    }

    int beautifulSubsets(vector<int>& nums, int k) {
        int ans = 0;
        int n = nums.size();

        for (int i = 1; i < (1 << n); i++) {
            vector<int> temp;

            for (int j = 0; j < n; j++) {
                if (i & (1 << j)) {
                    temp.push_back(nums[j]);
                }
            }

            if (beutiful(temp, k))
                ans++;
        }

        return ans;
    }
};