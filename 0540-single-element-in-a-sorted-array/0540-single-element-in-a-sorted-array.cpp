class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int i=0,j=n-1;
        while( i<=j){
            int mid = i + ( j-i)/2;
            if( i==j)return nums[i];
            else if( nums[mid] != nums[mid-1] && nums[mid] != nums[mid+1])return nums[mid];
            else if ( nums[mid] == nums[mid-1] ){
                    if( (mid+1-i)%2){
                        j =mid-2;
                    }
                    else {
                        i =mid+1;
                    }
                }
            else if( nums[mid] == nums[mid+1] ){
                if( (j-mid+1)%2){
                        i =mid+2;
                    }
                    else {
                        j =mid-1;
                    }
            }
        }
        return i;
    }
};