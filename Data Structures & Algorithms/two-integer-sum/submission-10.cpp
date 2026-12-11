class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> targetdiffs; 
        for(int i = 0; i < nums.size(); i++){
            if(targetdiffs.contains(nums[i])) return {targetdiffs[nums[i]], i};
            targetdiffs[target-nums[i]] = i; 
        }
        return {};
    }
};
