class Solution {
public:
    string mergeAlternately(string word1, string word2) {
       std::string result = "";
       result.reserve(word1.size()+word2.size());
       int i = 0; 
       int j = 0;
       while(i < word1.size() || j < word2.size()){
            if(i < word1.size()){
                result += word1.at(i);
                i++;
            }
            if(j < word2.size()){
                result += word2.at(j);
                j++;
            }
       }
       return result;
    }
};