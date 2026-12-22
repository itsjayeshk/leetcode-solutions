class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int divisor = 1;
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        while (low <= high) {
            divisor = low + (high - low) / 2;

            int temp = 0;

            for (int x : nums) {
                if (x % divisor != 0) {
                    temp += (x / divisor) + 1;
                } else {
                    temp += (x / divisor);
                }
            }

            if (temp <= threshold) {
                high = divisor - 1;
            } else {
                low = divisor + 1;
            }
        }

        return low;
    }
};