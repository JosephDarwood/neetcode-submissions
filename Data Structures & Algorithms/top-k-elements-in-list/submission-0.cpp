class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> kCount; 
        for(int i : nums){
            if(kCount.count(i) == 1){
                kCount[i]++;
            } else {
                kCount[i] = 1; 
            }
        }
        priority_queue<pair<int, int>> eleQue; 
        for(const pair<int, int>& p : kCount){
            pair<int, int> temp = {p.second, p.first};
            eleQue.push(temp);
        }
        vector<int> topK;
        for(int i = 0; i < k; i++){
            topK.push_back(eleQue.top().second);
            eleQue.pop();
        }
        return topK; 
    }
};
