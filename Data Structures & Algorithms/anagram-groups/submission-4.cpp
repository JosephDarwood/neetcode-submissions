class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> fvToStrings;
        for(const std::string& s : strs){
            std::vector<int> frequencyVector(26, 0);
            for(char c : s){
                frequencyVector[c-'a']++;
            }
            std::string freqString;
            freqString.reserve(26*5);
            for(int i : frequencyVector){
                freqString += to_string(i) + '.';
            }
            fvToStrings[freqString].push_back(s); 
        }
        std::vector<std::vector<string>> result;
        result.reserve(fvToStrings.size());
        for(auto grouping : fvToStrings){
            result.push_back(grouping.second);
        }
        return result;
    }
};
