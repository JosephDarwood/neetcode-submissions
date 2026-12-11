class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int msf = prices[0];
        int psf = 0; 
        for(int i = 1; i<prices.size(); i++){
            int currentProfit = prices[i] - msf; 
            psf = std::max(currentProfit, psf);
            msf = std::min(prices[i], msf);
        } 
        return psf;
    }
};
