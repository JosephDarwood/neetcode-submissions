class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0; 
        int r = numbers.size()-1;
        while(l < r){
            int t = numbers[l] + numbers[r];
            if(t == target) return {l+1, r+1};
            if(t > target){
                r--;
            } else {
                l++;
            }
        }
        return {};
    }
};
