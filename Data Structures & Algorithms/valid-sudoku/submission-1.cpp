class Solution {
public:
    bool noduperange(int x1, int x2, int y1, int y2, vector<vector<char>>& board){
        unordered_set<int> intset; 
        for(int i = y1; i < y2+1; i++){
            for(int j = x1; j < x2+1; j++){
                cout << i << j << '\n'; 
                if(intset.count(board[i][j]) > 0){
                    return false;
                } else if (board[i][j] != '.'){
                    intset.insert(board[i][j]);
                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        bool b = true; 
        //rows 
        for(int i = 0; i < 9; i++){
            b = b && noduperange(0, 8, i, i, board) && noduperange(i, i, 0, 8, board);
            if(!b) return b; 
        }
        for(int i = 0; i < 3; i++){
            for(int j = 0; j<3; j++){
                b = b && noduperange(i*3, (i+1)*3-1, j*3, (j+1)*3-1, board);
                
                if(!b) return b;
            }
        }
        return b; 
    }
};
