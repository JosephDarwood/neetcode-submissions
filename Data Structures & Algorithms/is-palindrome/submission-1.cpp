class Solution {
public:
    bool anumer(char c){
        if(c > 47 && c < 58) return true; 
        if(c > 64 && c < 91) return true; 
        if(c > 96 && c < 123) return true; 
        return false;
    }
    bool equiv(char a, char b){
        if(a==b) return true; 
        if((a > 64 && a < 91) && a+32 == b) return true; 
        if((b > 64 && b < 91) && b+32 == a) return true; 
        return false;  
    }
    bool isPalindrome(string s) {
        int l = 0; 
        int r = s.length()-1; 
        while(r > l){
            if(!anumer(s.at(r))){
                r--;
            } else if (!anumer(s.at(l))){
                l++; 
            } else if (!equiv(s.at(r), s.at(l))){
                return false; 
            }else{
                r--;
                l++; 
            }
        }
        return true;
    }
};
