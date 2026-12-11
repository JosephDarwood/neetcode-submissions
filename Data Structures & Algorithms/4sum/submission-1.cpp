class Solution {
public:
    std::vector<std::vector<int>> fourSum(std::vector<int>& nums, int target) {
        std::sort(nums.begin(), nums.end());
        int n = nums.size();
        std::vector<std::vector<int>> results;
        for(int i = 0; i < n-3;){
            for(int j = i+1; j < n-2;){
                int lhs = j+1; 
                int rhs = n-1;
                while(lhs < rhs){
                    long long currentSum = 0LL + nums[i] + nums[j] + nums[lhs] + nums[rhs];
                    if(currentSum == target){
                        results.push_back({nums[i], nums[j], nums[lhs], nums[rhs]});
                        std::cout << i << j << lhs << rhs << std::endl;
                        int currentLHS = nums[lhs]; 
                        while(lhs < rhs && currentLHS == nums[lhs]) lhs++;
                    } else if (currentSum > target){
                        rhs--;
                    } else {
                        lhs++;
                    }
                }
                int currentJ = nums[j]; 
                while(j < n-2 && currentJ == nums[j]) j++;
            }
            int currentI = nums[i];
            while(i < n-3 && currentI == nums[i]) i++;
        }
        return results;
    }
};