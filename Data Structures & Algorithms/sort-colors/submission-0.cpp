class Solution {
public:
    void sortColors(vector<int>& nums) {
        vector<int> cv; 
        int zeroIns = 0;
        int oneIns = 0;
        int twoIns = 0;
        for(int i : nums){
            if(i==2){
                cv.insert(cv.begin() + twoIns, i); 
                twoIns++; 
            } else if (i == 1){
                cv.insert(cv.begin() + oneIns, i);
                twoIns++; 
                oneIns++;
            } else if (i == 0){
                cv.insert(cv.begin() + zeroIns, i); 
                twoIns++;
                oneIns++;
                zeroIns;
            }
        } 
        nums = cv;
    }
};