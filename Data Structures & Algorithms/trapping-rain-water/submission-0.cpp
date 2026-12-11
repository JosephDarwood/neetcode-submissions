class Solution {
public:
    int trap(vector<int>& height) {
        int tWater = 0;
        vector<int> prefix(height.size(), 0);
        vector<int> suffix(height.size(), 0);
        int mpref = INT_MIN;
        int msuff = INT_MIN;  
        int n = height.size()-1; 
        for(int i = 0; i < height.size(); i++){
            mpref = max(height[i], mpref); 
            msuff = max(height[n-i], msuff); 
            prefix[i] = mpref; 
            suffix[n-i] = msuff;
        }
        for(int i = 0; i < height.size(); i++){
            tWater += min(prefix[i], suffix[i]) - height[i]; 
        }
        return tWater;
    }
};
