class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, vector<int>> dupcheck; 
        for(int i = 0; i < nums.size(); i++){
            dupcheck[nums[i]].push_back(i);
        }
        for(pair<int, vector<int>> p : dupcheck){
            if(p.second.size() < 2) continue;
            int l = 0; 
            int r = 1; 
            while(r < p.second.size()){
                if(abs(p.second[l] - p.second[r]) <= k) return true; 
                l++;
                r++;
            }
        }
        return false;
    }
};