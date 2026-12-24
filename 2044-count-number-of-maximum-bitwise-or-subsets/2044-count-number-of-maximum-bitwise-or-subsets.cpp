class Solution {
public:
    int countMaxOrSubsets(vector<int>& nums) {
        int n = nums.size();

        int maxi = 0;

        for(int x : nums) {
            maxi |= x;
        }

        int cnt = 0;

        for(int mask = 0; mask < (1 << n); mask++) {
            int ans = 0;

            for(int i = 0; i < n; i++) {
                if(mask & (1 << i)) {
                    ans |= nums[i];
                }
            }

            if(ans == maxi) {
                cnt++;
            }
        }

        return cnt;
    }
};