class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        for( auto &x : nums){
            x = x%2;
        }
        map<int,int>m;
        int sum=0,ans=0;
        for( int i=0;i<n;i++){
            m[sum]++;
            if( m.count( sum + nums[i]-k)){
                ans +=m[ sum + nums[i]-k];
            }
            sum+=nums[i];
        }
        return ans;
    }
};