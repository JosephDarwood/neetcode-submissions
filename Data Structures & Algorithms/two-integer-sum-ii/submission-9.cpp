class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        std::unordered_map<int, int> valueToIndex;
        for(int i = 0; i < numbers.size(); i++){
            if(valueToIndex.contains(numbers[i])) return {valueToIndex[numbers[i]]+1, i+1};
            valueToIndex[target-numbers[i]] = i;
        }
        return {};
    }
};
