class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        std::vector<int> construct;
        construct.reserve(nums.size());
        construct.push_back(nums[0]);
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] != construct.back()) construct.push_back(nums[i]);
        }
        nums = construct; 
        return nums.size();
    }
};