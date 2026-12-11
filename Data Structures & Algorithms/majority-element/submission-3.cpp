class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate;
        int votes = 0; 
        for(int i : nums){
            if(votes == 0){
                candidate = i; 
            }
            votes += (candidate == i) ? 1 : -1;
        }
        return candidate;
    }
};