class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int n1 = 0; 
        for(int i : nums2){
            nums1.pop_back(); 
        }
        for(int i = 0; i < nums2.size(); i++){
            while(n1 < nums1.size() && nums1[n1] < nums2[i]){
                n1++; 
            }
            nums1.insert(nums1.begin()+n1, nums2[i]);
            n1++; 
        }
    }
};