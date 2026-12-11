class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> inverseMap; 
        for(int i = 0; i<nums.size(); i++){
            if(inverseMap.count(target-nums[i])==1){
                return {inverseMap[target-nums[i]], i};
            } else {
                inverseMap[nums[i]] = i;
            }
        }
        return {};
    }
};
