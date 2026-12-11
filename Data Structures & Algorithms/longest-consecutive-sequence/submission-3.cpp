class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::vector<bool> start(nums.size(), true); 
        std::unordered_set<int> found; 
        for(int i : nums) found.insert(i); 
        for(int i = 0; i < nums.size(); i++) if(found.contains(nums[i]-1)) start[i] = false;
        int longestConseq = 0; 
        for(int i = 0; i < nums.size(); i++){
            if(!start[i]) continue; 
            int first = nums[i];
            while(found.contains(first)) first++;
            longestConseq = max(longestConseq, first-nums[i]);
        }
        return longestConseq;
    }
};
