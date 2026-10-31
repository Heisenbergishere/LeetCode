class Solution {
public:
pair<int,int> fun( vector<int>& nums ,int mid,int k ){
    int cnt=0,n=nums.size(),val=0;
    int mx  = INT_MIN;
    for( int i=0;i<n;i++){
        if( val+nums[i]<=mid){
            val+=nums[i];
        }
        else {
            mx =max ( mx, val);
            val=0;
            val+=nums[i];
            cnt++;
        }
    }
    cnt++;
    mx =max ( mx, val);
    return {cnt,mx};
}
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int low = *max_element(nums.begin(),nums.end());
        int high = accumulate(nums.begin(),nums.end(),0);
        int ans=-1;
        if( k==1)return high;
        while(low<=high){
            int mid = low + (high -low)/2;
            auto  [a,b] = fun(nums,mid,k);
            if( a <=k ){
                ans =  mid;
                high= mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};