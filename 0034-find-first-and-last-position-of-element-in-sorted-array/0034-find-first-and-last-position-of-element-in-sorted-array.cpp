
class Solution {
public:
    int binarysearch(vector<int>& nums, int low, int high, int target, bool findFirst) {
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) {
                ans = mid;
                if (findFirst) high = mid - 1;
                else low = mid + 1;
            }
            else if(nums[mid] > target) high = mid - 1;
            else low = mid + 1;
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = binarysearch(nums, 0, n - 1, target, true);
        int last = binarysearch(nums, 0, n - 1, target, false);
        return {first, last};
    }
};
