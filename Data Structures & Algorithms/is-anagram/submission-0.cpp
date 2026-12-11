class Solution {
public:
    bool isAnagram(string s, string t) {
        //make hash, all char in s go in, keep track of counts. then remove all char in t, if remove empty fail, if map has stuff left, fail.
        unordered_map<char, int> charmap;
        for(int i = 0; i < s.length(); i++){
            if(charmap.find(s[i]) != charmap.end()){
                charmap[s[i]]++;
            } else {
                charmap.insert({s[i], 1});
            }
        }
        for(int i = 0; i < t.length(); i++){
            if(charmap.find(t[i]) != charmap.end()){
                charmap[t[i]]--;
                if(charmap[t[i]] <= 0){
                    charmap.erase(t[i]);
                }
            } else {
                return false; 
            }
        }
        if(charmap.empty()){
            return true;
        }
        return false;
    }
};
