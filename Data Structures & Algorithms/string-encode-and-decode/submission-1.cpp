class Solution {
public:

    string encode(vector<string>& strs) {
        string fin = "";
        for(string s : strs){
            fin += to_string(s.length()) + "_" + s;
        }
        cout << "encode complete: " << fin << '\n';
        return fin; 
    }

    vector<string> decode(string s) {
        vector<string> fin;
        int iterate = 0; 
        while(iterate < s.length()){
            bool prefind = true; 
            string prefix = ""; 
            while(prefind){
                if(isdigit(s.at(iterate))){
                    prefix += s.at(iterate);
                }
                if(s.at(iterate) == '_'){
                    prefind = false;
                }
                iterate++; 
            }
            fin.push_back(s.substr(iterate, stoi(prefix)));
            cout << "decoded: " << s.substr(iterate, stoi(prefix)) << " - " << prefix << '\n';
            iterate+= stoi(prefix);
        }
        return fin; 
    }
};
