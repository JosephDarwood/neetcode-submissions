class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        std::function<void(int, int, int)> merge = [&nums] (int l, int m, int r){
            int index1 = l;
            int index2 = m; 
            std::vector<int> temp; 
            temp.reserve(r-l+1);
            while(index1 < m || index2 <= r){
                int c1 = INT_MAX;
                int c2 = c1; 
                if(index1 < m) c1 = nums[index1];
                if(index2 <= r) c2 = nums[index2];
                temp.push_back(min(c1, c2));
                if(c1 < c2){
                    index1++;
                } else {
                    index2++;
                }
            }
            for(int i = l; i <= r; i++){
                nums[i] = temp[i-l];
            }
        };
        std::function<void(int, int)> mergeSort = [&nums, &mergeSort, &merge](int l, int r){
            if(r == l) return;
            if(r-1 == l) return merge(l,r,r);
            int m = l + (r-l)/2;
            mergeSort(l, m);
            mergeSort(m, r);
            merge(l, m, r);
        };
        mergeSort(0, nums.size()-1);
        return nums;
    }
};