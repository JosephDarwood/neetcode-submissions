class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ret; 
        int thresh = nums.size()/3;
        unordered_map<int, int> freqMap;
        for(int i : nums){
            freqMap[i]++;
            if(freqMap[i] > thresh){
                ret.push_back(i);
                freqMap[i] = -nums.size(); 
            } 
        }
        return ret;
    }
};