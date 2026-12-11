class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> freqs;
        for(char c : s){
            freqs[c]++;
        }
        for(char c : t){
            freqs[c]--;
            if(freqs[c] == 0) freqs.erase(c);
        }
        return freqs.size() == 0;
    }
};
