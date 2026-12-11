class Solution {
public:
    bool isValid(string s) {
        //for each character, check if bracket, if open check go stack, if close check stack
        string bracketStack = "1"; 
        string opens = "({[";
        string closes = ")}]";
        for(int i = 0; i < s.length(); i++){
            for(int j = 0; j < opens.length(); j++){
                if(s[i] == opens[j]){
                    bracketStack.push_back(s[i]);
                }
                if(s[i] == closes[j]){
                    if(bracketStack.back() == opens[j]){
                        bracketStack.pop_back();
                    } else {
                        return false;
                    }
                }
            }
        }
        return (bracketStack.length() == 1) ? true : false;
    }
};
