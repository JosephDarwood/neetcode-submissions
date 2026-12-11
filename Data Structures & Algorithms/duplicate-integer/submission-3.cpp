class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> has; 
        for(int i : nums){
            if(has.count(i) == 1) return true;
            has.insert(i);
        }
        return false;
    }
};