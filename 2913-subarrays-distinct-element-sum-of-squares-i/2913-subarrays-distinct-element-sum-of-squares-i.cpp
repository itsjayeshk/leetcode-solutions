class Solution {
public:
    int square(int x) { return x * x; }
    int sumOfUnique(vector<int> arr) {
        int summ = 0;
        unordered_map<int, int> mp;
        for (int x : arr) {
            mp[x]++;
        }
        for (auto& it : mp) {
            summ = summ + 1;
        }
        return square(summ);
    }
    int solve(vector<vector<int>> n) {
        int answer = 0;
        for (int i = 0; i < n.size(); i++) {
            answer += sumOfUnique(n[i]);
        }
        return answer;
    }
    int sumCounts(vector<int>& nums) {
        int ans = 0;
        vector<vector<int>> subarrays;
        for (int i = 0; i < nums.size(); i++) {
            vector<int> temp;
            for (int j = i; j < nums.size(); j++) {
                temp.push_back(nums[j]);
                subarrays.push_back(temp);
            }
        }
        ans = solve(subarrays);
        return ans;
    }
};