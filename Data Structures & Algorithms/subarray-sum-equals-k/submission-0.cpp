class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> frequency; 
        int prefix = 0; 
        int sum = 0; 
        for(int i : nums){
            frequency[prefix]++;
            prefix += i;
            if (frequency.count(prefix-k)) sum += frequency[prefix-k];
        }
        return sum;
    }
};