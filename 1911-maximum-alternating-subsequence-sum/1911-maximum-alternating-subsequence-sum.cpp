class Solution {
public:

long long solve(int i  ,int p, vector<int>&nums , vector<vector<long long>>&dp ){
    if(i>=nums.size())return 0;

    if( dp[i][p] !=-1)return dp[i][p];
    long long a =solve( i+1,p,nums,dp);
    long long b = 0;
    if( p==0){
        b= nums[i]+ solve( i+1,1,nums,dp);
    }
    else{
        b= -nums[i] + solve( i+1,0,nums,dp);
    }
    return dp[i][p]= max( a,b);
}

    long long maxAlternatingSum(vector<int>& nums) {
        vector<vector<long long >>dp(nums.size()+1,vector<long long >(2,-1));
        return solve(0,0,nums,dp);
    }
};