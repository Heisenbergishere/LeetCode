class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans  = *min_element(nums.begin(),nums.end());
        int csum=0;
        for( int x : nums){
            csum+=x;
            ans = max( ans, csum);
            csum = max( csum , 0);
        }
        return ans;
    }
};