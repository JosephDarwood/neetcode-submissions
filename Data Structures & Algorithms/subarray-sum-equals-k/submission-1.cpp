class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum = 0;
        int subarrays = 0;
        unordered_map<int, int> subarrayFrequency;
        subarrayFrequency[0] = 1;
        for(int i : nums){
            sum+=i;
            subarrays += subarrayFrequency[sum-k];
            subarrayFrequency[sum]++;
        }
        return subarrays;
    }
};