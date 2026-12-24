class MyHashSet {
private:
    vector<int> list;
public:
    MyHashSet() {
        list.resize(1000006, -1);
    }

    void add(int key) {
        list[key] = 1;    
    }
    
    void remove(int key) {
        list[key] = -1;
    }
    
    bool contains(int key) {
        return (list[key] != -1);
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */