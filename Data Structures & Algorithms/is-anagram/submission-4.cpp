class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> test(26, 0); 
        for(char c : s){
            test[c-97]++;
        }
        for(char c : t){
            test[c-97]--;
        }
        for(int i : test){
            if(i != 0) return false;
        }
        return true;
    }
};
