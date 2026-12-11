class Solution {
public:

    string encode(vector<string>& strs) {
        std::string encoded = "";
        for(const std::string& s : strs){
            encoded += std::to_string(s.size()) + '!' + s; 
        }
        return encoded;
    }

    vector<string> decode(string s) {
        std::size_t currentIndex = 0; 
        std::vector<std::string> decoded;
        while(currentIndex < s.size()){ 
            std::size_t delim = currentIndex; 
            while(s.at(delim) != '!' && delim < s.size()) delim++; 
            int length = std::stoi(s.substr(currentIndex, delim-currentIndex));
            decoded.push_back(s.substr(delim+1, length)); 
            currentIndex = delim+length+1; 
        }
        return decoded;
    }
};
