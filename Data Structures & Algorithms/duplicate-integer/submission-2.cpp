class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> dupMap; 
        for(int i : nums){
            if(dupMap.count(i)){
                return true;
            }
            dupMap.insert(i);
        }
        return false;
    }
};