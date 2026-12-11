class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        std::unordered_set<int> inWindow;
        for(int i = 0; i <= k; i++){
            if(inWindow.contains(nums[i])) return true;
            inWindow.insert(nums[i]);
        }
        for(int i = k+1; i < nums.size(); i++){
            inWindow.erase(nums[i-k-1]);
            if(inWindow.contains(nums[i])) return true;
            inWindow.insert(nums[i]);
        }
        return false;
    }
};