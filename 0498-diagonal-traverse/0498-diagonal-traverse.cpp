class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        vector<int>ans;
        int m = mat.size(),n=mat[0].size();
        int i=0,j=0;
        while( i>=0 && j>=0 && i<m && j<n ){
            while( i>=0 && j<n){
                ans.push_back(mat[i][j]);
                i--;
                j++;
            }
             if( j>=n ){
                j=n-1;
                i+=2;
            }
            else i=0;
            while( i<m &&  j>=0){
                ans.push_back(mat[i][j]);
                i++;
                j--;
            }
             if( i>=m){
                j+=2;
                i=m-1;
            }
            else j=0;
        }
        return ans;
    }
};