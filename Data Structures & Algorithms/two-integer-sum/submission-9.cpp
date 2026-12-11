class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> valind;
        for(int i = 0; i < nums.size(); i++){
            if(valind.count(target-nums[i])) return {valind[target-nums[i]], i};
            valind[nums[i]] = i;
        }
        return {};
    }
};
