class Solution {
public:
    bool ispal(string& s, int r, int l ){ 
        while(l < r){
            if(s.at(l) != s.at(r)){
                return false; 
            } 
            l++;
            r--;
        }
        return true; 
    }
    bool validPalindrome(string s) {
        int r = s.length()-1; 
        int l = 0; 
        while(l < r){
            if(s.at(l) != s.at(r)){
                return ispal(s, r, l+1) || ispal(s, r-1, l);
            }
            l++;
            r--; 
        }
        return true; 
    }
};