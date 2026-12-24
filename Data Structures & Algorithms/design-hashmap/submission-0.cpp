class MyHashMap {
vector<int> list;
public:
    MyHashMap() {
        list.resize(1000001, -1);     
    }
    
    void put(int key, int value) {
        list[key] = value;
    }
    
    int get(int key) {
        return list[key];
    }
    
    void remove(int key) {
        list[key]=-1;
    }       
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */