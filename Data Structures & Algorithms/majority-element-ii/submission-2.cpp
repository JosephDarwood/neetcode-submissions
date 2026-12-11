class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1 = nums[0]-1;
        int votes1 = 0;
        int candidate2 = nums[0]-1;
        int votes2 = 0;
        for(int i : nums){
            if(i == candidate1){
                votes1++;
            } else if(i == candidate2){
                votes2++;
            } else if(votes1 <= 0){
                candidate1 = i; 
                votes1++;
            } else if(votes2 <= 0){
                candidate2 = i;
                votes2++;
            } else{
                votes1--;
                votes2--;
            }
        }
        votes1 = 0;
        votes2 = 0;
        for(int i : nums){
            if(i == candidate1) votes1++;
            if(i == candidate2) votes2++;
        }
        std::vector<int> majels;
        if(votes1 > nums.size()/3) majels.push_back(candidate1);
        if(votes2 > nums.size()/3) majels.push_back(candidate2);
        return majels;

    }
};