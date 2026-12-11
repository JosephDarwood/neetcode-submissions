class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int votes = 0;
        int maj = 0; 
        for(int i : nums){
            if(votes == 0){
                maj = i; 
                votes++;
            } else if (maj == i){
                votes++;
            } else {
                votes--;
            }
        }
        return maj;
    }
};