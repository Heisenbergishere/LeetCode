class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        int arr[101];
        int n = nums.size();
        for( int i=0;i<n;i++){
            arr[nums[i]]++;
        }
        for(int x : nums){
            if( x%2==0 && arr[x]==1 )return x;
        }
        return -1;
    }
};