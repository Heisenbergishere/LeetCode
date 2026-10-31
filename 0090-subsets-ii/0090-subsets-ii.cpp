class Solution {
private:
void fun( vector<int>&temp, vector<int>&nums,int i){
    if( i ==nums.size() ){
        if( !s.count(temp))s.insert(temp);
        return;
    }
    temp.push_back(nums[i]);
    fun(temp,nums,i+1);
    temp.pop_back();
    fun(temp,nums,i+1);
    return;
}
public:
set<vector<int>>s;
vector<vector<int>>ans;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>t;
         sort(nums.begin(),nums.end());
        fun(t,nums,0);
        for( auto x : s){
            ans.push_back(x);
        }
        return ans;
    }
};