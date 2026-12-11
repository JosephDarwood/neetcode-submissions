class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> kValues; 
        for(int i : nums){
            kValues[i]++; 
        }
        set<pair<int, int>> kSorted;
        for(const pair<int, int> reference : kValues){
            kSorted.insert({-reference.second, reference.first});
        }
        vector<int> kFrequent;
        for(int i = 0; i < k; i++){
            pair<int, int> p = *kSorted.begin(); 
            kFrequent.push_back(p.second);
            kSorted.erase(p);
        }
        return kFrequent; 
    }
};
