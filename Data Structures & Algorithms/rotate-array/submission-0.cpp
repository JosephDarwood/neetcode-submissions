class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> ref = nums;
        for(int i = 0; i < ref.size(); i++){
            nums[(i+k)%nums.size()] = ref[i];
        }
    }
};