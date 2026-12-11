class MyHashSet {
public:
    vector<vector<int>> myHashed =  vector<vector<int>>(1730); 
    MyHashSet() {
         
    }
    
    void add(int key) {
        bool dnc = true; 
        for(int i : myHashed[key%1730]){
            if (i == key){
                dnc = false;
            }
        }
        if(dnc) myHashed[key%1730].push_back(key); 

    }
    
    void remove(int key) {
        for(int i = 0; i < myHashed[key%1730].size(); i++){
            if(key == myHashed[key%1730][i]) myHashed[key%1730].erase(myHashed[key%1730].begin() + i);
        }
    }
    
    bool contains(int key) {
        for(int i : myHashed[key%1730]){
            if(i == key) return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */