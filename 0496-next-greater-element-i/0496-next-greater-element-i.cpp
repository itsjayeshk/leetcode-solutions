class Solution {
public:
    // void values(int k,vector<int>& ans){
    //     for(int i = idx;k < nums2.size();k++){
    //             if(nums2[k] > nums1[i]){
    //                 ans[i] = nums2[k];
    //                 return;
    //             }
    //         }

    // }
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans(nums1.size(), -1);
        for (int i = 0; i < nums1.size(); i++) {
            int idx = -1;
            for (int j = 0; j < nums2.size(); j++) {
                if (nums2[j] == nums1[i]) {
                    idx = j;
                }
            }
            for(int k = idx;k < nums2.size();k++){
                if(nums2[k] > nums1[i]){
                    ans[i] = nums2[k];
                    break;
                }
            }
        }

        return ans;
    }
};