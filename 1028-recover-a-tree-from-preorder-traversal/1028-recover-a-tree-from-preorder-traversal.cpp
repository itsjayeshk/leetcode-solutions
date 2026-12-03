/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* recoverFromPreorder(string traversal) {
        
        stack<TreeNode*> st;
        
        int n = traversal.size();
        
        int i = 0;
        while(i < n){
         
            int dash = 0;
            while(i < n && traversal[i] == '-'){
                dash++;
                i++;
            }
            int val = 0;
            while(i < n && isdigit(traversal[i])){
                val = val*10 + (traversal[i] - '0');
                i++;
            }
            TreeNode* node = new TreeNode(val);
            while(st.size() > dash){
                st.pop();
            }
            if(!st.empty()){
                TreeNode* parent = st.top();
                if(parent->left == nullptr){
                    parent->left = node;
                }
                else{
                    parent->right = node;
                }
            }
            st.push(node);
        }
        while(st.size() > 1){
            st.pop();
        }
        return st.top();

            

        
    }
};