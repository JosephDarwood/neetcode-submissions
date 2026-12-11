class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> stringToAnagrams; 
        vector<vector<string>> stringLists;
        for(string s : strs){
            vector<int> vectorizedCharacters(26, 0);
            for(char c : s){
                vectorizedCharacters[c-97]++;
            }
            string stringHash = ""; 
            for(int i : vectorizedCharacters){
                stringHash += "-" + to_string(i);
            }
            stringToAnagrams[stringHash].push_back(s);
        }
        for(const pair<string, vector<string>>& pair : stringToAnagrams){
            stringLists.push_back(pair.second);
        }
        return stringLists; 
    }
};
