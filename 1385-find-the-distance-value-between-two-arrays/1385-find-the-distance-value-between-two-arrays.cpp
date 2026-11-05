class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int ans =0;
        for( int i=0;i<arr1.size();i++){
                bool ok = false;
            for( int x : arr2){
                if(  abs(x-arr1[i]) <=d )ok = true;
            }
            if( !ok)ans++;
        }
        return ans;
    }
};