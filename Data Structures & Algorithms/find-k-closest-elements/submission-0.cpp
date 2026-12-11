class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int r = arr.size()-1; 
        int l = 0; 
        while(r-l+1 > k){
            if(abs(x-arr[r]) >= abs(x-arr[l])){
                r--; 
            } else {
                l++;
            }
        }

        return std::vector<int>(arr.begin()+l, arr.begin()+r+1);
    }
};