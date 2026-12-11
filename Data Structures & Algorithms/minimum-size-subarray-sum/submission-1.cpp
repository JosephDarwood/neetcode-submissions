class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l = 0; 
        int sum = 0;
        int minLength = INT_MAX;  
        for(int r = 0; r < nums.size(); r++){
            sum+= nums[r]; 
            while(sum - nums[l] >= target && l < r){
                sum-= nums[l]; 
                l++;
                minLength = std::min(minLength, r-l+1);
            }
            if(sum >= target) minLength = std::min(minLength, r-l+1);
        }
        if(minLength == INT_MAX) minLength = 0;
        return minLength;    
    }
};