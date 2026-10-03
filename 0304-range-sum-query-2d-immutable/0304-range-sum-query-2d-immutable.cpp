class NumMatrix {
public:
vector<vector<int>>ps;
vector<vector<int>>mat;
    NumMatrix(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        ps.resize(m,vector<int>(n,0));
        mat = matrix;
        for( int i=0;i<m;i++){
            int sum =0;
            for( int j =0;j<n;j++){ 
                sum+=matrix[i][j];
                ps[i][j]=sum;
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int ans=0;
        for(int i = row1;i<=row2;i++){
            ans += ps[i][col2]-ps[i][col1]+mat[i][col1];
        }
        return ans;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */