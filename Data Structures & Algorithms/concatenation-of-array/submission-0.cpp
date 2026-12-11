class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> concatenatedList;
        int counter = 0;
        for(int i : nums){
            concatenatedList.push_back(i);
            concatenatedList.insert(concatenatedList.begin()+counter, i);
            counter++; 
        }
        return concatenatedList;
    }
};