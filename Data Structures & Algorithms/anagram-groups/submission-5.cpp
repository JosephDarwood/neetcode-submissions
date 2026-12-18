class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> sortStrs; 
        for(const string &s : strs){
            std::vector<int> nums(26, 0);
            for(char c : s){
                nums[c-'a']++;
            }
            std::string sort = "";
            for(int i : nums) sort += "- " + std::to_string(i);
            sortStrs[sort].push_back(s);
        }
        std::vector<std::vector<std::string>> output;
        for(const std::pair<std::string, std::vector<std::string>> &par : sortStrs){
            output.push_back(par.second);
        }
        return output;
    }
};
