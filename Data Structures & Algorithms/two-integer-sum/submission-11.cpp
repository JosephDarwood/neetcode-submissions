class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> valueIndex;

        for(int i = 0; i < nums.size(); i++){
            if(valueIndex.contains(target-nums[i])) 
                return {valueIndex[target-nums[i]], i};
            valueIndex[nums[i]] = i;
        }
        return {};
    }
};
