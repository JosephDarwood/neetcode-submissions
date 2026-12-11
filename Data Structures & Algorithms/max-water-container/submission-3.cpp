class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int lhs = 0;
        int rhs = n-1;
        int max = 0;
        while(lhs < rhs){
            int currentArea = std::min(heights[lhs], heights[rhs]) * (rhs-lhs);
            std::cout << currentArea << ',' << lhs << ',' << rhs <<'\n';
            max = std::max(max, currentArea);
            if(heights[lhs] < heights[rhs]){
                lhs++;
            } else {
                rhs--;
            }
        } 
        return max;
    }
};
