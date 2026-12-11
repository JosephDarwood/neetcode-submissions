class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> isIn;
       for(int i : nums){
        if(isIn.contains(i)) return true;
        isIn.insert(i);
       } 
       return false;
    }
};