class Solution {
public:
void fun(vector<int>&ans,TreeNode* root){
    if( !root)return;
    if( root->left){
        fun(ans,root->left);
    }
    ans.push_back(root->val);
    if( root->right){
        fun(ans,root->right);
    }
    return;
}
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int>ans;
        fun(ans,root);
        return ans;
    }
};