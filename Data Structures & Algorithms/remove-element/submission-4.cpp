class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int back = nums.size()-1; 
        int start = 0;
        int t = 0;
        while(start <= back){
            if(nums[start] == val){
                nums[start] = nums[back]; 
                nums[back] = val;
                back--;
                t++; 
            } else {
                start++;
            }
        }
        return nums.size()-t; 
    }
};