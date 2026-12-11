class Solution {
public:
    void sortColors(vector<int>& nums) {
        std::vector<int> colors(3, 0);
        for(int i : nums){
            colors[i]++;
        }
        int index = 0;
        for(int i = 0; i < colors.size(); i++){
            while(colors[i] > 0){
                nums[index] = i; 
                index++; 
                colors[i]--;
            }
        }
    }
};