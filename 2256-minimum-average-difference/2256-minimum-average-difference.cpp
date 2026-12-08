class Solution {
public:
    int minimumAverageDifference(vector<int>& nums){
        int  ans=0;
        int n = nums.size();
        vector<long long >a(n+1),b(n+1);
        a[0]=nums[0];
        for( int i=1;i<n;i++){
            a[i]=a[i-1]+nums[i];
        }
        long long  diff = LLONG_MAX;
        b[n-1]=nums[n-1];
        for( int i=n-2;i>=0;i--){
            b[i]=b[i+1]+nums[i];
        }
        for( int i=0;i<n;i++){
            long long  x = a[i];
            long long  y = b[i+1];
            x = ( x)/(i+1);
            y = ( n-i-1 ==0) ? 0 : ( y)/(n-i-1);
            long long t = abs( x-y);
            if( t <diff){
                ans= i;
                diff=t;
            }
        }
        return ans;
    }
};