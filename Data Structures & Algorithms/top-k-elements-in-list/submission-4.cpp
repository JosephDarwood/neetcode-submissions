class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> frequencyMap;
        int max = 0;
        for(int i : nums){
            frequencyMap[i]++;
            max = std::max(max, frequencyMap[i]);
        }
        std::cout << "Here now";
        std::vector<std::vector<int>> valByFreq(max+1, std::vector<int>());
        for(const std::pair<int, int>& p : frequencyMap){
            valByFreq[p.second].push_back(p.first);
        }
        int bigi = valByFreq.size()-1;
        int lili = 0;
        std::vector<int> result; 
        result.reserve(k);
        std::cout << "got here";
        while(result.size() < k){
            if(lili >= valByFreq[bigi].size()){
                bigi--;
                lili=0;
            } else{
                result.push_back(valByFreq[bigi][lili]);
                lili++;
            }
        }
        return result;
    }
};
