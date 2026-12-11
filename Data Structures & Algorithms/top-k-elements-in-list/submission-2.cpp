class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequencies; 
        for(int i : nums){
            frequencies[i]++;
        }
        set<pair<int, int>> sorted; 
        for(pair<int, int> p : frequencies){
            sorted.insert({-p.second, p.first});
        }
        auto it = sorted.begin();
        vector<int> results; 
        for(int i = 0; i < k; i++){
            results.push_back(it->second);
            it++; 
        }
        return results;
    }
};
