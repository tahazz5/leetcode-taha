using k_v = pair<int,int> ;
class LRUCache {
    int cap ;
    list<k_v> cache ;
    unordered_map<int , list<k_v>::iterator>m ;
public:
    LRUCache(int capacity): cap(capacity) {
        
    }
    
    int get(int key) {
        if(m.count(key)){
            auto & it = m[key];
            int val = it->second ;
            cache.erase(it) ;
            cache.push_front({key , val});
            m[key]= cache.begin();
            return val ;

        }
        return -1;
        
    }
    
    void put(int key, int value) {
        if(m.count(key)){
            cache.erase(m[key]);
            cache.push_front({key,value});
            m[key] = cache.begin();
            return ;
        }
        if(cache.size()< cap){
            cache.push_front({key,value});
            m[key] = cache.begin();
        }
        else{
            auto it =cache.back();
            int k = it.first ;
            m.erase(k) ;
            cache.pop_back();
            cache.push_front({key,value});
            m[key] = cache.begin();
        }
        
        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */