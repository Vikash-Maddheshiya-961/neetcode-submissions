class NumMatrix {
private:
    vector<vector<long long>> presum;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        presum.resize(n+1,vector<long long>(m+1,0));
        for(int i = 0;i < n;i++){
            long long pref = 0;
            for(int j = 0;j < m;j++){
                pref += matrix[i][j];
                presum[i+1][j+1] = presum[i][j+1] + pref;
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        return presum[row2+1][col2+1] - presum[row1][col2+1]
                - presum[row2+1][col1] + presum[row1][col1];
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */