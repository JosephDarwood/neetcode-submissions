class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_set<int> contained;
        for(int num : nums){
            contained.insert(num);
        }
        int i = 1;
        while (contained.count(i)){
            i++;
        }
        return i; 
    }
};