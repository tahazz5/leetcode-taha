class MyHashSet {
    private:
    constexpr static int  M =1009 ;
    vector<list<int>> hash ;
public:
    MyHashSet() : hash(M){
        
    }
    int getidx(int key) {
        return key%M ;
    }
    
    void add(int key) {
        if(contains(key)) return ;
        int idx = getidx(key) ;
        hash[idx].push_back(key) ; 
        
    }
    
    void remove(int key) {
        int idx = getidx(key) ;
        for(auto it =hash[idx].begin() ; it!=hash[idx].end() ;++it){
            if(*it==key) {
                hash[idx].erase(it) ;
                return ;
            }
        }

        
    }
    
    bool contains(int key) {
        int idx = getidx(key) ;
        for(auto a : hash[idx]){
            if(a==key) return true;
        }
        return false ;
        
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */