class Solution {
public:
    bool valPalHelp(string s, int l, int r, bool skip){
        while(l < r){
            if(s.at(l) != s.at(r)){
                if(skip){
                    return valPalHelp(s, l, r-1, false) || valPalHelp(s, l+1, r, false);
                }
                return false;
            }
            l++; 
            r--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        return valPalHelp(s, 0, s.length()-1, true);
    }
};