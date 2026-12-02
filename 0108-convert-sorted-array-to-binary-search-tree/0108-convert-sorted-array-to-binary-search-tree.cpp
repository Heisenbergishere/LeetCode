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
TreeNode* fun(int i, int j, vector<int>&nums){
    if( i>j)return NULL;
    int mid = i+(j-i)/2;
    TreeNode* node = new TreeNode(nums[mid]);
    node->left = fun( i,mid-1,nums);
    node->right = fun( mid+1,j,nums);
    return node;
}
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return fun(0,nums.size()-1,nums);
    }
};