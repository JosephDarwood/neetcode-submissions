class Solution {
public:
    bool isAnagram(string s, string t) {
        std::vector<int> letterScores(26, 0);
        for(char c : s){
            letterScores[c-'a']++;
        }
        for(char c : t){
            letterScores[c-'a']--;
        }
        for(int i : letterScores) if(i != 0) return false;
        return true;

    }
};
