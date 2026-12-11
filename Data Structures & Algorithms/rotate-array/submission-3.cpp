class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        //flip all
        std::reverse(nums.begin(), nums.end());
        //flip 0 - > k
        std::reverse(nums.begin(), nums.begin()+k);
        //flip k+1 -> n;
        std::reverse(nums.begin()+k, nums.end());

    }
};