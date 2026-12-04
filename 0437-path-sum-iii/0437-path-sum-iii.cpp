class Solution {
public:
int ans=0;
int t;
void fun(TreeNode* root, long long  csum,bool ok){
    if( !root)return;
    if(  csum+root->val==t)ans++;
    fun(root->left,csum+root->val,true);
    fun(root->right,csum+root->val,true);
    if( !ok){
        fun(root->left,0,false);
        fun(root->right,0,false);
    }
    return;
}
    int pathSum(TreeNode* root, int targetSum) {
        t=targetSum;
       fun(root,0,false);
       return ans;
    }
};