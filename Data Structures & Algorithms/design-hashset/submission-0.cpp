class MyHashSet {
private:
    vector<bool> myhashset;
public:
    MyHashSet() {
        myhashset.resize(1e6+1,false);
    }
    
    void add(int key) {
        myhashset[key] = true;
        return;
    }
    
    void remove(int key) {
        myhashset[key] = false;
    }
    
    bool contains(int key) {
        return myhashset[key];
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */