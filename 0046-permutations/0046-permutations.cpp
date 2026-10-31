class Solution {
private:
void fun( vector<int>&temp,vector<int>&nums){
    int n = nums.size();
    if( temp.size() >=nums.size()){
        if( temp.size()==n){
            ans.push_back(temp);
        }
        return;
    }
    for( int j=0;j<n;j++){
        if( nums[j]!= -12){
            temp.push_back(nums[j]);
            int  p = nums[j];
            nums[j]=-12;
            fun(temp,nums);
            temp.pop_back();
            nums[j]=p;
        }
    }
    return;
}
public:
vector<vector<int>>ans;
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>t;
        fun(t,nums);
        return ans;
    }
};