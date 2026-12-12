class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>> v;
        for(int i = 0; i<n; i++){
            vector<int> vec(i+1, 1);
            for(int j = 1; j< i; j++){
                vec[j] = v[i-1][j-1] + v[i-1][j];
            }
            v.push_back(vec);
        }
        return v;
    }
};