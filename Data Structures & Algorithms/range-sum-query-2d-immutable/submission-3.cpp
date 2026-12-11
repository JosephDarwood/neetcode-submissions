class NumMatrix {
public:
    std::vector<std::vector<int>> prefixMatrix; 
    NumMatrix(std::vector<std::vector<int>>& matrix) {
        prefixMatrix = std::vector<std::vector<int>>(matrix.size()+1, std::vector<int>(matrix[0].size()+1, 0));
        for(int i = 0; i<matrix.size(); i++){
            for(int j =0; j<matrix[0].size(); j++){
                prefixMatrix[i+1][j+1] = matrix[i][j];
            }
        }
        //sum to the right
        for(int i = 1; i <prefixMatrix.size(); i++){
            for(int j = 1; j < prefixMatrix[0].size(); j++){
                prefixMatrix[i][j] += prefixMatrix[i][j-1];
            }
        }
        for(auto v : prefixMatrix){
            for(int i : v) std::cout << i << ',';
            std::cout << '\n';
        }
        for(int i = 1; i < prefixMatrix.size(); i++){
            for(int j = 1; j < prefixMatrix[0].size(); j++){
                prefixMatrix[i][j] += prefixMatrix[i-1][j];
            }
        } 
        std::cout << "NEXT\n";
        for(auto v : prefixMatrix){
            for(int i : v) std::cout << i << ',';
            std::cout << '\n';
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        //std::cout << prefixMatrix[row2+1][col2+1] << ' ' << prefixMatrix[row1][col1] << ' ' << prefixMatrix
        return prefixMatrix[row2+1][col2+1] + prefixMatrix[row1][col1] - prefixMatrix[row1][col2+1] - prefixMatrix[row2+1][col1];
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */