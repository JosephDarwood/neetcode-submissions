class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int ,int> numToQuant;
        for(int i : nums){
            numToQuant[i]++;
            if(numToQuant[i] > nums.size()/2) return i;
        }

    }
};