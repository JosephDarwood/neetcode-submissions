class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<int, int> um;

        for(char c : s){
            um[c]++;
        }   
        for(char c : t){
            um[c]--;
            if(um[c] == 0) um.erase(c);
        } 
        return um.size() == 0;
    }
};
