class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> valind;
        for(int i = 0; i < numbers.size(); i++){
            if(valind.count(target-numbers[i])) return {valind[target-numbers[i]]+1, i+1};
            valind[numbers[i]] = i; 
        }
        return {};
    }
};
