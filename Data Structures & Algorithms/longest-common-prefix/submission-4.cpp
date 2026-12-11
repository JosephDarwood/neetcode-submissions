class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string currentPrefix = strs[0]; 
        for(string s : strs){
            bool stringConflict = false; 
            for(int i = 0; i < currentPrefix.length() && i<s.length(); i++){
                if(s.at(i) != currentPrefix.at(i)){ 
                    currentPrefix = currentPrefix.substr(0, i); 
                }
            }
            if(s.length() < currentPrefix.length()) currentPrefix = currentPrefix.substr(0, s.length());
        }
        return currentPrefix; 
    }
};