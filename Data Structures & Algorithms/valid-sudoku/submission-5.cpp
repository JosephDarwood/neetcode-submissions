class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       std::function<bool(int, int, int, int)> validRange = [&board] (int i1, int i2, int j1, int j2) {
        bool seen[9] = {false};
        for(int i = i1; i <= i2; i++){
            for(int j = j1; j <= j2; j++){
                if(board[i][j] == '.') continue;
                if(seen[board[i][j]-'1']) std::cout << i << j << "AND" << seen[board[i][j]-'1'];
                if(seen[board[i][j]-'1']) return false;
                seen[board[i][j]-'1'] = true;
            }
        } 
        return true; 
       };
       bool valid = true; 
       for(int i = 0; i < 3; i++){
        for(int j = 0; j<3; j++){
            std::cout << i << i+1 << j << j+1 << '\n';
            if(!validRange(i*3, i*3+2, j*3, j*3+2)) return false;
        }
       }
       for(int i = 0; i < 9; i++){
        std::cout << "19ii\n";
        if(!validRange(0, 8, i, i)) return false;
        std::cout << "ii19\n";
        if(!validRange(i, i, 0, 8)) return false;
       }
       return true;
    }
};
