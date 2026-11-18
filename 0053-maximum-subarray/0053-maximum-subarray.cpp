class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans  =INT_MIN;
        int csum=0;
        for( int x : nums){
            csum+=x;
            ans = max( ans, csum);
            csum = max( csum , 0);
        }
        return ans;
    }
};