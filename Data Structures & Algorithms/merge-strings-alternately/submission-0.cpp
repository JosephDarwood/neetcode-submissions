class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i1 = 0; 
        int i2 = 0; 
        string build = "";
        while(i1 < word1.size() || i2 < word2.size()){
            if(i1 < word1.size()){
                build += word1[i1];
                i1++;
            }
            if(i2 < word2.size()){
                build += word2[i2];
                i2++;
            }
        }
        return build;
    }
};