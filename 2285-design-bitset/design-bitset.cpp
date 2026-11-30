class Bitset {
    vector<int> v ;
    vector<int> f;
    int ones =0;
public:
    Bitset(int size) :v(size),f(size,1){
        
    }
    
    void fix(int idx) {
       if (v[idx] == 0) {
            v[idx] = 1;
            f[idx] = 0;
            ones++;
        }
        
    }
    
    void unfix(int idx) {
        if (v[idx] == 1) {
            v[idx] = 0;
            f[idx] = 1;
            ones--;
        }
       
    }
    
    void flip() {
        swap(v,f);
        ones = v.size()-ones ;
        
    }
    
    bool all() {
        return ones == v.size() ;
        
    }
    
    bool one() {
        
        return ones>0;

        
    }
    
    int count() {
       
        return ones ;
        
    }
    
    string toString() {
        string res ;
        for(int a : v){
            res+='0'+a;
            
        }
        return res;
        
    }
};

/**
 * Your Bitset object will be instantiated and called as such:
 * Bitset* obj = new Bitset(size);
 * obj->fix(idx);
 * obj->unfix(idx);
 * obj->flip();
 * bool param_4 = obj->all();
 * bool param_5 = obj->one();
 * int param_6 = obj->count();
 * string param_7 = obj->toString();
 */