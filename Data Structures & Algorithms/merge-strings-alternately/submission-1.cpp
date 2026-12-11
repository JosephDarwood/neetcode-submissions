class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i1 = 0;
        int i2 = 0; 
        std::string merged;
        while(i1 < word1.size() || i2 < word2.size()){
            if(i1 < word1.size()) merged += word1.at(i1);
            if(i2 < word2.size()) merged += word2.at(i2);
            i1++;
            i2++;
        }
        return merged;
    }
};