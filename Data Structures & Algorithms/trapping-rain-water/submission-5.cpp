class Solution {
public:
    int trap(vector<int>& height) {
        int trappedWater = 0; 
        int lhs = 0; 
        int lmax = height[0];
        int rhs = height.size()-1;
        int rmax = height.back(); 
        while(lhs < rhs){
            if (lmax < rmax){
                int lwater = lmax - height[lhs];
                std::cout << lmax << ',' << height[lhs] << ',' << rmax << '\n';
                if(lwater > 0) trappedWater += lwater;
                lmax = std::max(lmax, height[lhs]);
                lhs++;
            } else {
                int rwater = rmax - height[rhs];
                std::cout << rmax << ',' << height[rhs] << ',' << lmax << '\n';
                if(rwater > 0) trappedWater += rwater;
                rmax = std::max(rmax, height[rhs]);
                rhs--;
            }
        }
        if(lhs == rhs) trappedWater += std::max(0, std::min(lmax, rmax) - height[lhs]);
        return trappedWater;
    }
};
