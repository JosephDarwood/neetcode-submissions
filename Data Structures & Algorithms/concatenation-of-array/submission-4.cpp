class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> result(nums.size()*2, 0); 
        for(int i = 0; i < nums.size()*2; i++){
            result[i] = nums[i%nums.size()];
        }
        return result;
    }
};