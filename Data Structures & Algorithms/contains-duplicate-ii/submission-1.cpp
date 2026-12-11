class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> dup;
        int l = 0; 
        dup.insert(nums[l]);
        for(int i = 1; i < nums.size(); i++){
            if(i-l > k){
                dup.erase(nums[l]);
                l++;
            }
            if(dup.count(nums[i])) return true; 
            dup.insert(nums[i]);
        }
        return false;
    }
};