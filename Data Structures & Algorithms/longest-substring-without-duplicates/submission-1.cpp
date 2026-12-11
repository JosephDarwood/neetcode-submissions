class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length() == 0) return 0;
        int longestNonRepeat = 1; 
        int back = 0; 
        std::unordered_set<int> window; 
        window.insert(s.at(0)); 
        for(int i = 1; i < s.size(); i++){
            while(window.contains(s.at(i))){
                window.erase(s.at(back));
                back++;
            }
            window.insert(s.at(i));
            longestNonRepeat = std::max(static_cast<int>(window.size()), longestNonRepeat);
        }
        return longestNonRepeat;
    }
};
