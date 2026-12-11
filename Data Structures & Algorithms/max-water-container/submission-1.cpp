class Solution {
public:
    int maxArea(vector<int>& heights) {
        int mArea = INT_MIN;
        int l = 0; 
        int r = heights.size()-1;
        while(l < r){
            mArea = max(((r-l) * min(heights[r], heights[l])), mArea);
            if(heights[l] < heights[r]){
                l++;
            } else {
                r--;
            }
        }
        return mArea;
    }
};
