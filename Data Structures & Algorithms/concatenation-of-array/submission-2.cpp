class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> tb;
        tb.reserve(nums.size()*2);
        for(int i = 0; i < nums.size(); i++){
            tb.insert(tb.begin()+i, nums[i]);
            tb.push_back(nums[i]);
        }
        return tb;
    }
};