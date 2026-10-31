class Solution {
public:
  vector<vector<int>>ans;

void fun(vector<int>&temp, vector<int>& nums,int i){
    if( i==nums.size()){
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[i]);
    fun(temp,nums,i+1);
    temp.pop_back();
    fun(temp,nums,i+1);
    return;
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>t;
        fun(t,nums,0);
        return ans;
    }
};