class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        std::vector<int> leftMax(n, 0); 
        std::vector<int> rightMax(n, 0);
        for(int i = 1; i < n; i++){
            leftMax[i] = std::max(leftMax[i-1], height[i-1]); 
            rightMax[n-i-1] = std::max(rightMax[n-i], height[n-i]);
        }
        int trappedWater = 0; 
        for(int i = 0; i < n; i++){
            int currentTrap = std::min(leftMax[i], rightMax[i]) - height[i]; 
            if(currentTrap>0) trappedWater+=currentTrap; 
        }
        return trappedWater;
    }
};
