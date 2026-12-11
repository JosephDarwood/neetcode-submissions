class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> numToIndex;
        for(int i = 0; i<nums.size(); i++){
            if(numToIndex.count(nums[i])){
                return {numToIndex[nums[i]], i};
            } else {
                numToIndex[target - nums[i]] = i; 
            }
        }
        return {};
    }
};
