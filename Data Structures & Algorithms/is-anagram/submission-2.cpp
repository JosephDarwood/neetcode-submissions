class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char, int> map; 
        for(char c : s){ 
            if(map.count(c) == 1){
                map[c]++;
            } else {
                map[c] = 1; 
            }
        }
        for(char c : t){
            if(map.count(c) == 1){
                map[c]--;
                if(map[c] == 0){
                    map.erase(c); 
                }
            } else {
                return false; 
            }
        }
        return true;
    }
};
