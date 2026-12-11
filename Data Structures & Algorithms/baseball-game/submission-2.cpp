class Solution {
public:
    int calPoints(vector<string>& operations) {
        std::vector<int> mastack;
        for(const std::string& op : operations){
            char currentOp = op.at(0);
            if(currentOp == '+'){
                mastack.push_back(mastack.back() + mastack[mastack.size()-2]);
            } else if (currentOp == 'C'){
                mastack.pop_back();
            } else if (currentOp == 'D'){
                mastack.push_back(mastack.back()*2);
            } else {
                mastack.push_back(std::stoi(op));
            } 
        }
        int sum = 0;
        for(int i : mastack) sum+=i;
        return sum;
    }
};