class Solution {
public:
    bool alnum(char c){
        if(c >= 65 && c <= 90) return true; 
        if(c >= 97 && c <= 122) return true; 
        if(c >= 48 && c <= 57) return true;
        return false;
    }
    int lowk(char c){
        if(c < 97 && c > 57) return c+32;
        return c;
    }
    bool isPalindrome(string s) {
        int r = s.length()-1;
        int l = 0;
        while(l < r){
            if(alnum(s.at(l)) && alnum(s.at(r))){
                if( lowk(s.at(l)) != lowk(s.at(r))){
                    std::cout << s.at(l) << "-" << s.at(r) << std::endl;
                    std::cout << lowk(s.at(l)) << "-" << lowk(s.at(r)) << std::endl;
                    return false;
                }
                l++;
                r--;
            } else {
                if(!alnum(s.at(l))) l++;
                if(!alnum(s.at(r))) r--;
            }
        }
        return true;
    }
};
