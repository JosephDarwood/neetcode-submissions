class Solution {
public:
    bool validPalindrome(string s) {
        std::function<bool(int, int, int)> palinHelp = [&s, &palinHelp](int start, int end, int lives){
            while(start < end){
                if(s.at(start) == s.at(end)){
                    start++;
                    end--;
                } else {
                    if(lives > 0){
                        lives--;
                        return palinHelp(start, end-1, 0) || palinHelp(start+1, end, 0);
                    }
                    return false; 
                }
            }
            return true;
        };
        return palinHelp(0, s.size()-1, 1);
    }
};