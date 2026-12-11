class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> numset; 
        for(int i : nums){
            if(numset.count(i) == 1){
                return true;
            } else {
                numset.insert(i); 
            }
        }
        return false;
    }
};