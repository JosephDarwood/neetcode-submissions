class MyHashSet {
public:
    std::vector<bool> setVector;
    MyHashSet() {
        setVector = std::vector<bool>(1000000, 0);
    }
    
    void add(int key) {
        this->setVector[key] = true;
    }
    
    void remove(int key) {
        this->setVector[key] = false;
    }
    
    bool contains(int key) {
        return this->setVector[key];
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */