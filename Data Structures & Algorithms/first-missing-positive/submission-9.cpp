class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++) if(nums[i] < 0) nums[i] = 0; 
        for(int i = 0; i < nums.size(); i++) if(abs(nums[i]) > 0 && abs(nums[i]) <= nums.size()){
            nums[abs(nums[i])-1] = 0 - abs(nums[abs(nums[i])-1]);
            if(nums[abs(nums[i])-1] == 0) nums[abs(nums[i])-1] = -nums.size()+1;
        }
        for(int i = 0; i < nums.size(); i++) if(nums[i] >= 0) return i+1;//std::cout << nums[i] << ',';
        return nums.size()+1;
    }
};