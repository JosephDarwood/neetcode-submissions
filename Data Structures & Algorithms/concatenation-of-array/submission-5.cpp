class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        std::size_t n = nums.size();
        std::vector<int> result(n*2, 0); 
        for(int i = 0; i < n*2; i++){
            result[i] = nums[i%n];
        }
        return result;
    }
};