class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string longestPrefix = "";
        if(strs.size() > 0) longestPrefix = strs[0];  
        for(string s : strs){
            if(s == longestPrefix) continue;
            int inCommon = 0;
            while(inCommon < s.length() && inCommon < longestPrefix.length()){
                if(s.at(inCommon) != longestPrefix.at(inCommon)){
                    break;
                } else {
                    inCommon++;
                }
            }
            longestPrefix = s.substr(0, inCommon);
        } 
        return longestPrefix;
    }
};