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
int ans =INT_MIN;
int sum( TreeNode*root){
    if(!root)return 0;
    int a = sum(root->left);
    int b = sum(root->right);
    if( a<0)a=0;
    if( b<0)b=0;
    ans = max( ans ,root->val+a+b);
    return max( a,b)+root->val;
}
    int maxPathSum(TreeNode* root) {
        int a = sum(root);
        return ans;
    }
};