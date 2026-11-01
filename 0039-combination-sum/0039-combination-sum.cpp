class Solution {
private:
void fun(int st ,int sum ,  vector<int>&t  , vector<int>&v , int tar){
    if( sum >tar){
        return;
    }
    if( sum==tar ){
       ans.push_back(t);
        return;
    }
    int n = v.size();
    for( int i=st;i<n;i++){
        if(i>0 &&  v[i]==v[i-1])continue;
        t.push_back(v[i]);
        fun(i, sum+v[i],t,v,tar);
        t.pop_back();
    }
    return;
}
public:
vector<vector<int>>ans;
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>v;
        fun(0,0,v,candidates,target);
        return ans;
    }
};