class Solution {
public:
    bool isValid(string s) {
        unordered_set<char> openBrackets = {'{', '[', '('};
        unordered_set<char> closeBrackets = {'}', ']', ')'};
        unordered_map<char, char> bracketPairs = {
            {'(', ')'},
            {'[',']'},
            {'{', '}'}
        };
        std::vector<char> brackets;
        for(const char& c : s){
            if(openBrackets.contains(c)){
                brackets.push_back(c);
            } else if (closeBrackets.contains(c)){
                if(brackets.size() == 0) return false;
                if(bracketPairs[brackets.back()] != c) return false;
                if(bracketPairs[brackets.back()] == c) brackets.pop_back();
                
            } else {
                std::cout << "Bad input";
            }
        }
        return brackets.size()==0;
    }
};
