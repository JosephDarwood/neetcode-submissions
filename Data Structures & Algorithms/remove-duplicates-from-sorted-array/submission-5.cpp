class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int insindex = 0; 
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != nums[insindex]){
                insindex++;
            }
            nums[insindex] = nums[i];
        }
        return insindex+1;
    }
};