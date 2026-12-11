class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        std::vector<std::vector<int>> results;
        int n = nums.size();
        for(int i = 0; i < nums.size()-2; ){
            int lhs = i+1; 
            int rhs = n-1;
            while(lhs < rhs){
                if(nums[i]+nums[lhs]+nums[rhs] == 0){
                    int lhv = nums[lhs];
                    results.push_back({nums[i], nums[lhs], nums[rhs]});
                    while(lhs < nums.size() && nums[lhs] == lhv) lhs++;
                } else if(nums[i] + nums[lhs] + nums[rhs] > 0){
                    rhs--;
                } else {
                    lhs++;
                }
            }
            int ival = nums[i];
            while(i < nums.size() && nums[i] == ival) i++;
        }    
        return results;
    }
};
