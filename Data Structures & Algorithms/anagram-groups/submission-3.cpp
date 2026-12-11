class Solution {
public:
    string sorted(string tosort){
        vector<int> letters(26, 0);
        for(char c : tosort){
            letters[c-97]++;
        }
        string toBuild = "";
        for(int i : letters){
            toBuild += (char)(i+97);
        }
        return toBuild; 
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> contain;
        vector<vector<string>> results;
        for(string s : strs){
            contain[sorted(s)].push_back(s); 
        }
        for(pair<string, vector<string>> p : contain){
            results.push_back(p.second);
        }
        return results; 
    }
};
