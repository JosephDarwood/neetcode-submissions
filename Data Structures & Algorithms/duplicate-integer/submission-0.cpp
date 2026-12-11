class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, bool> numap; 
        for(int i = 0; i < nums.size(); i++){
            if(numap.count(nums[i]) > 0){
                return true;
            } else {
                numap.insert({nums[i], true});
            }
        }
        return false;

    }
};
