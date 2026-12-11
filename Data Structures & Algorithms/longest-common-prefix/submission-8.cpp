class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        std::string currentPrefix = strs[0];
        int prefixLength = currentPrefix.size(); 
        for(int i = 1; i < strs.size(); i++){
            int prefixSoFar = 0; 
            while(prefixSoFar < strs[i].size() 
            && prefixSoFar < prefixLength 
            && currentPrefix[prefixSoFar] == strs[i][prefixSoFar]){
                prefixSoFar++;
            }
            prefixLength = prefixSoFar;
        }
        return currentPrefix.substr(0, prefixLength);
    }
};