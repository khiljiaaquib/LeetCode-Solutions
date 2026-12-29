class NumMatrix {
public:
    vector<vector<int>>mat;
    vector<vector<int>>pre;
    NumMatrix(vector<vector<int>>& matrix) {
        mat = matrix ; 
        vector<vector<int>>p(mat.size()+1,vector<int>(mat[0].size()+1,0));
        for(int i = 0 ; i<mat.size();i++){
            for(int j = 0 ; j<mat[0].size();j++){
                p[i+1][j+1]  = p[i+1][j]+p[i][j+1]-p[i][j]+mat[i][j];
            }
        } 
        pre = p ; 
    }
    int sumRegion(int row1, int col1, int row2, int col2) {
        return pre[row1][col1]+pre[row2+1][col2+1]-pre[row1][col2+1]-pre[row2+1][col1];
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */