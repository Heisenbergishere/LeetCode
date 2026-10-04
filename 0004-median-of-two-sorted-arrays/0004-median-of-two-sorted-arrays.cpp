class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(),n = nums2.size();
        if( m > n){
            return findMedianSortedArrays(nums2,nums1);
        }
        double ans =0;
        int i=0,j=m;
        while( i<=j){
            int mid  = i + ( j-i)/2;
            int len  = ( m + n + 1 )/2-mid;
            int x1  =(mid==0) ? INT_MIN : nums1[mid-1];
            int x2 =( mid==m) ? INT_MAX : nums1[mid];
            int x3 = (len ==0 ) ? INT_MIN :  nums2[len-1];
            int x4 = ( len==n) ? INT_MAX : nums2[len]; 
            if( x1<=x4 && x3 <= x2 ){
                return ( ( m+n)%2==0 ? (max( x1,x3)+min( x2,x4))/2.0 : max( x1,x3));
            }
            else if ( x1 > x4 ){
                j = mid-1;
            }
            else i= mid+1;
        }
        return 0.000;
    }
};