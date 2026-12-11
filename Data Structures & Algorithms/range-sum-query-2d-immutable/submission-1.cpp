class NumMatrix {
public:
    unordered_map<string, int> map; 
    NumMatrix(vector<vector<int>>& matrix) {
        for(int i = 0; i < matrix.size(); i++){
            for(int j = 0; j<matrix[i].size(); j++){
                map[encode(i, j)] = map[encode(i-1, j)] + map[encode(i, j-1)] - map[encode(i-1, j-1)] + matrix[i][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        return map[encode(row2, col2)] - map[encode(row1-1, col2)] - map[encode(row2, col1-1)] + map[encode(row1-1, col1-1)];
    }

    string encode(int a, int b){
        return to_string(a) + "--" + to_string(b); 
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */