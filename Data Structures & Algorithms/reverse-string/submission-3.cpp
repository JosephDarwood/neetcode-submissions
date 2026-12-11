class Solution {
public:
    void reverseString(vector<char>& s) {
        int r = s.size()-1;
        int l = 0;
        while(l < r){
            int t = s[r];
            s[r] = s[l];
            s[l] = t;
            l++;
            r--;
        }
    }
};