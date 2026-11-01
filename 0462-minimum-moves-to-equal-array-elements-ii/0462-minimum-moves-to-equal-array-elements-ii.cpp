class Solution {
public:
    int minMoves2(vector<int>& nums){
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int ans=0;
        int val = ( n%2==0) ? (nums[n/2]+nums[(n/2)-1])/2 : nums[n/2];
        for( int i=0;i<n;i++){  
            ans += abs(nums[i]-val);
        }
        return ans;
    }
};