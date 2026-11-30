class MyHashMap {
private:
    constexpr static int M=1009;
    vector<list<pair<int,int>>> m ;
    
public:
    MyHashMap() : m(M) {
        
        
    }
    int getidx(int key) {
        return key%M ;
    }
    
    void put(int key, int value) {
        int idx = getidx(key) ;
        for(auto& a : m[idx]) {
            if(a.first==key){
                a.second = value;
                return ;

            }
        }
        m[idx].push_back({key,value});
        
    }
    
    int get(int key) {
        int idx = getidx(key) ;
        for(auto& a : m[idx]) {
            if(a.first==key){
                return a.second;

            }
        }

        return -1 ;
        
 
        
    }
    
    void remove(int key) {
         int idx = getidx(key) ;
         for (auto it = m[idx].begin(); it != m[idx].end(); ++it) {
            if (it->first == key) {
                m[idx].erase(it);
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