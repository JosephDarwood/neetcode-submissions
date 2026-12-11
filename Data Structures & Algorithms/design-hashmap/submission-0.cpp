class MyHashMap {
public:
    std::vector<std::vector<std::pair<int, int>>> myMap;
    MyHashMap() {
        myMap = vector<vector<pair<int, int>>>(1730);
    }
    
    void put(int key, int value) {
        remove(key);
        myMap[key%1730].push_back({key, value});
    }
    
    int get(int key) {
        for(pair<int, int> p : myMap[key%1730]){
            if(p.first == key) return p.second; 
        }
        return -1;
    }
    
    void remove(int key) {
        for(int i = 0; i < myMap[key%1730].size(); i++){
            if(myMap[key%1730][i].first == key) myMap[key%1730].erase(myMap[key%1730].begin()+i);
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */