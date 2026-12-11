class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> charTracker; 
        for(char c : s){
            charTracker[c]++;
        }
        for(char c : t){
            charTracker[c]--;
            if(charTracker[c] == 0){
                charTracker.erase(c);
            }
        }
        return charTracker.size() == 0;
    }
};
