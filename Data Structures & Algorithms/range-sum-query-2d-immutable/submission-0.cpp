class NumMatrix {
private:
    vector<vector<long long>> presum;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        presum.resize(n,vector<long long>(m+1,0));
        for(int i = 0;i < n;i++){
            for(int j = 1;j < m+1;j++){
                presum[i][j] = presum[i][j-1] + matrix[i][j-1];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        long long sum = 0;
        for(int idx = row1;idx <= row2;idx++){
            sum += (presum[idx][col2+1] - presum[idx][col1]);
        }
        return sum;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */