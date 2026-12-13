class Solution {
public:
    bool isAnagram(string s, string t) {
        std::vector<int> bm(26, 0);
        int n = s.size();
        if(n != t.size()) return false;
        for(int i = 0; i < n; i++){
            bm[s[i]-'a']++;
            bm[t[i]-'a']--;
        }
        for(int i : bm) if(i != 0) return false;
        return true;
    }
};
