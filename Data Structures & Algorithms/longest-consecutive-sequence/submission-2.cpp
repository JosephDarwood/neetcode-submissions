class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> all; 
        unordered_set<int> starters;
        for(int i : nums){
            all.insert(i); 
            if(starters.count(i) == 1) starters.erase(i); cout << "no more" << i << endl;
            if(all.count(i-1) == 0)starters.insert(i-1);  cout << "added" << i-1 << endl;
        }
        int mseq = 0;
        for(int i : starters){
            cout << i << endl;
            int curr = 0; 
            while(true){
                if(all.count(i+curr+1) == 0) break; 
                curr++; 
            }
            if(curr > mseq) mseq = curr; 
        }   
        return mseq;
    }
};
