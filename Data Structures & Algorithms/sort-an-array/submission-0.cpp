class Solution {
public:
    vector<int> merger(vector<int>& a, vector<int>& b){
        int ai = 0; 
        int bi = 0; 
        vector<int> ret;
        while(ai < a.size() && bi < b.size()){
            if(a[ai] < b[bi]){
                ret.push_back(a[ai]);
                ai++;
            } else {
                ret.push_back(b[bi]);
                bi++;
            }
        }
        while(ai < a.size()){
            ret.push_back(a[ai]);
            ai++;
        }
        while(bi < b.size()){
            ret.push_back(b[bi]);
            bi++;
        }
        return ret;
    }
    vector<int> sortArray(vector<int>& nums) {
        if(nums.size() == 1) return nums; 
        int half = nums.size()/2;
        vector<int> half1(nums.begin(), nums.begin()+half);
        half1 = sortArray(half1); 
        vector<int> half2(nums.begin()+half, nums.end()); 
        half2 = sortArray(half2);
        return merger((half1), (half2)); 
    }
};