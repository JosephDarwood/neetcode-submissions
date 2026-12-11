class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       auto validateRange = [&](int x1, int x2, int y1, int y2)->bool{
        unordered_set<int> range; 
        for(int i = x1; i < x2; i++){
            for(int j = y1; j < y2; j++){
                if(board[i][j] == (int)'.') continue; 
                if(range.count(board[i][j]) == 1) return true;
                range.insert(board[i][j]); 
            }
        }
        return false;
       };
       for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(validateRange(i*3, (i+1)*3, j*3, (j+1)*3)) return false;
        }
       }
       for(int i = 0; i < 9; i++){
        if(validateRange(0, 9, i, i+1)) return false;
        if(validateRange(i, i+1, 0, 9)) return false;
       }
       return true; 
    }
};
