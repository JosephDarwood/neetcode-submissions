class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        std::vector<int> prefix(nums.begin(), nums.end());
        std::vector<int> suffix(nums.begin(), nums.end());
        for(int i = 1; i < n; i++){
            prefix[i] *= prefix[i-1];
            suffix[n-i-1] *= suffix[n-i]; 
        }
        std::vector<int> pes(n, 1);
        pes[0] = suffix[1]; 
        for(int i = 1; i<n-1; i++){
            pes[i] = suffix[i+1]*prefix[i-1];
        }
        pes[n-1] = prefix[n-2]; 
        return pes;
    }
};
