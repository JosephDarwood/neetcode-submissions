class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int boats = 0;
        sort(people.begin(), people.end());
        int l = 0; 
        int r = people.size()-1; 
        while(l < r){
            int hypoload = people[l] + people[r];
            if(hypoload > limit){
                r--; 
                boats++;
            } else {
                l++;
                r--;
                boats++; 
            }
        }
        if(l == r) boats++;
        return boats;
    }
};