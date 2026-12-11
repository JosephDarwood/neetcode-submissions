class MyHashMap {
public:
    std::vector<std::vector<std::pair<int, int>>> bucketToKeyValue;
    MyHashMap() {
        bucketToKeyValue = std::vector<std::vector<std::pair<int, int>>>(1730, std::vector<std::pair<int, int>>());
    }
    
    void put(int key, int value) {
        std::vector<std::pair<int, int>>& keyBucket = bucketToKeyValue[key%1730];
        for(std::pair<int, int>& p : keyBucket){
            if(p.first == key){
                p.second = value;
                return;
            }
        } 
        keyBucket.push_back({key, value});
    }
    
    int get(int key) {
        if(bucketToKeyValue[key%1730].size() == 0) return -1;
        int result = -1;
        for(std::pair<int, int>& p: bucketToKeyValue[key%1730]){
            if(p.first == key) result = p.second;
        }
        return result;
    }
    
    void remove(int key) {
        if(bucketToKeyValue[key%1730].size() == 0) return; 
        for(int i = 0; i < bucketToKeyValue[key%1730].size(); i++){
            if(bucketToKeyValue[key%1730][i].first == key){
                bucketToKeyValue[key%1730][i] = bucketToKeyValue[key%1730].back();
                bucketToKeyValue[key%1730].pop_back(); 
                return; 
            }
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