class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int index = 0;
        for(int i = 0; i < nums2.size(); i++) nums1.pop_back();
        nums1.reserve(nums1.size() + nums2.size());
        for(int i : nums2){
            while(index < nums1.size() && nums1[index] < i){
                index++;
            }
            nums1.insert(nums1.begin()+index, i);
        }
    }
};