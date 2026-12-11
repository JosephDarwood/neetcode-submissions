class Solution {
public:
    int hash(int a, int b, int c){
        int h = 17;          // seed
        h = h * 31 + a;      // mix a
        h = h * 31 + b;      // then b
        h = h * 31 + c;      // then c
        return h;
    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> mySums; 
        unordered_set<int> trash; 
        sort(nums.begin(), nums.end());
        
        for(int i = 0; i < nums.size()-2; i++){
            int l = i+1; 
            int r = nums.size()-1;
            while(l < r){
                int hit = nums[i] + nums[l] + nums[r];
                if(hit == 0) {
                    if(trash.find(hash(nums[i], nums[l], nums[r])) == trash.end()) mySums.push_back({nums[i], nums[l], nums[r]});
                    trash.insert(hash(nums[i], nums[l], nums[r]));
                    l++;
                    r--;
                } else if (hit < 0){
                    l++;
                } else if (hit > 0){
                    r--;
                }
            }
        }
        for(int i : trash) cout << i << "-" << endl;
        return mySums;
    }
};
