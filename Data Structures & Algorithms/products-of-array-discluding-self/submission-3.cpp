class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        bool hasZero = false;
        int product = 1;
        for(int i : nums){
            if(i == 0){
                if(hasZero){
                    vector<int> newVect(nums.size(), 0); 
                    return newVect;
                }
                hasZero = true;
            } else {
                product *= i;
            }
        }
        vector<int> results(nums.size(), 0); 
        for(int i = 0; i < nums.size(); i++){
            if(hasZero && nums[i] != 0){
                 results[i] = 0; continue;
            }
            else if(nums[i] != 0){ 
                results[i] = product/nums[i];
            }
            else{ 
                results[i] = product; 
            }
        }
        return results;
    }
};
