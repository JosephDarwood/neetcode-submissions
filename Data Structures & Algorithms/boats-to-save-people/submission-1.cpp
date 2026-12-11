class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        std::sort(people.begin(), people.end());
        int lhs = 0; 
        int rhs = n-1; 
        int boatsNeeded = 0;
        while(lhs <= rhs){
            if(people[lhs] + people[rhs] <= limit){
                lhs++;
                rhs--;
                boatsNeeded++;
            } else {
                rhs--;
                boatsNeeded++;
            }
        }
        return boatsNeeded;
    }
};