class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int fullprod = 1;
        bool zero = false;
        vector<int> retur;
        for(int i : nums){
            if(i == 0 && zero){
                vector<int> realret(nums.size(), 0); 
                return realret;
            }
            if(i == 0){
                zero = true; 
            } else {
                fullprod = fullprod * i; 
            }
        }
        for(int i : nums){
            if(zero && i != 0){
                retur.push_back(0);
            } else if (i == 0){
                retur.push_back(fullprod); 
            } else {
                retur.push_back(fullprod/i);
            }
        }
        return retur; 
    }
};
