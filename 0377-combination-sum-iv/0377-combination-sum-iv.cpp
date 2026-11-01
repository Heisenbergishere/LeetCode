class Solution {
private:
vector<int>dp;
int fun(int sum , vector<int>&v , int tar){
    if( sum==tar){
        return 1;
    }
    if( dp[sum] !=-1)return dp[sum];
    int n = v.size();
   int cnt=0;
    for( int i=0;i<n;i++){
        if(  sum+v[i] >tar)continue;
        cnt+= fun(sum+v[i],v,tar);
    }
    return dp[sum]= cnt;
}
public:
    int combinationSum4(vector<int>& candidates, int target) {
        int sum = accumulate(candidates.begin(),candidates.end(),0);
        dp.resize(target+1,-1);
        return fun(0,candidates,target);
    }
};