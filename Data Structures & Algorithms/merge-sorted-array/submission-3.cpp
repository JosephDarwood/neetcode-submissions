class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for(int i = 0; i < n; i++) nums1.pop_back();
        int it = 0; 
        for(int i : nums2){
            while(it < nums1.size() && nums1[it] < i){
                it++;
            }
            nums1.insert(nums1.begin()+it, i);
        }
    }
};