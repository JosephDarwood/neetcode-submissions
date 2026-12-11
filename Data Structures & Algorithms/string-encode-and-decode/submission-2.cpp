class Solution {
public:

    string encode(vector<string>& strs) {
        string result = ""; 
        for(string s : strs){
            result += to_string(s.length());
            result += ".";
            result += s;
            cout << result << endl;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> strings; 
        int left = 0; 
        int right = 0; 
        while(right < s.length()){
            cout << left << right << endl;
            while(right < s.length() && s.at(right) != '.') right++; 
            int len = stoi(s.substr(left, right-left)); 
            strings.push_back(s.substr(right + 1, len));
            left = len + right + 1; 
            right = left; 

        }
        return strings;
    }
};
