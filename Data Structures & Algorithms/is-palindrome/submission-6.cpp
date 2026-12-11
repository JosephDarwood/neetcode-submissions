class Solution {
public:
    bool isPalindrome(string s) {
        std::function<bool(char, char)> alnumeq = [](char a, char b){
            if(a == b) return true; 
            char big = max(a, b);
            char small = min(a, b);
            if(big >= 'a' && big<='z' && small >= 'A' && small <= 'Z') return big == small + 'a'-'A'; 
            return false;
        };
        std::function<bool(char)> atzon = [](char c){
            return (c >= 'a' && c<= 'z') || (c >= 'A' && c<='Z') || (c>= '0' && c<= '9');
        };
        int l = 0;
        int r = s.size()-1;
        while(l < r){
            if(!atzon(s.at(l))){
                l++;
            } else if(!atzon(s.at(r))){
                r--;
            } else if(!alnumeq(s.at(l), s.at(r))){
                return false;
            } else {
                l++;
                r--;
            }
        }
        return true;
    }
};
