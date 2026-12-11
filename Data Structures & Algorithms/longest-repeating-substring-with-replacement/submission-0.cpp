class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxFrequency = 1;
        int map[26] = {0};
        int l = 0;
        for(int r = 0; r < s.size(); r++){
            map[s.at(r)-'A']++;
            maxFrequency = std::max(maxFrequency, map[s.at(r)-'A']);

            while(r-l >= k+maxFrequency){
                map[s.at(l)-'A']--;
                l++;
            }
        }
    

        return std::min(maxFrequency+k, (int)s.size());
    }
};
