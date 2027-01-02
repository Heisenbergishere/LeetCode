class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n,1);
        vector<int>prev(n,-1);
        sort(nums.begin(),nums.end());
        int maxidx=0;
        for( int i=1;i<n;i++){
            for( int j=0;j<i;j++){
                if( (nums[i]%nums[j]==0  && dp[j]+1 > dp[i]) ){
                    dp[i]=dp[j]+1;
                    prev[i]=j;
                }
            }
            if( dp[maxidx] < dp[i]){
                maxidx=i;
            }
        }
        vector<int>res;
        for( int i=maxidx ;i!=-1 ;i = prev[i]){
            res.push_back(nums[i]);
        }
        reverse(res.begin(),res.end());
        return res;
    }
};