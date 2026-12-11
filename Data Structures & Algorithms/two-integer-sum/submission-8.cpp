class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> inverses; 
        for(int i = 0; i < nums.size(); i++){
            if(inverses.count(nums[i]) == 1) return {inverses[nums[i]], i}; 
            inverses[target-nums[i]] = i; 
        }
        return {};
    }
};
