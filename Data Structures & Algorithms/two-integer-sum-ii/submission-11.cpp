class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int lhs = 0;
        int rhs = numbers.size()-1;
        while(lhs<rhs){
            int sum = numbers[lhs] + numbers[rhs];
            if(sum == target) return {lhs+1, rhs+1};
            if(sum > target){
                rhs--;
            } else {
                lhs++;
            }
        }
        return {-1, -1};
    }
};
