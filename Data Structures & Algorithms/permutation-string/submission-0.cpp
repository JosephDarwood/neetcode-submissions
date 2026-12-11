class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        //load s1 to quant
        std::vector<int> s1Quantity(26, 0);
        for(char c : s1){
            s1Quantity[c-'a']++;
        }
        std::vector<int> s2Quantity(26, 0); 
        //loop s2 for all window size s1 check equal
        for(int i = 0; i < s2.size(); i++){
            if(i >= s1.size()){
                s2Quantity[s2.at(i-s1.size())-'a']--;
            }
            s2Quantity[s2.at(i)-'a']++;
            if(s1Quantity == s2Quantity) return true;
        }

        return false;
        
    }
};
