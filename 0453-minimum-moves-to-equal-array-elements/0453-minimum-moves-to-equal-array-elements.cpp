class Solution {
public:
    int minMoves(vector<int>& nums) {
        int ans=0,n= nums.size();
        int mn = *min_element(nums.begin(),nums.end());
        for( int i=0;i<n;i++){
            if( nums[i]==mn)continue;
            ans+=nums[i]-mn;
        }
    return ans;
    }
};