class Solution {
private:
    vector<int> pref ; 
public:
    Solution(vector<int>& w) {
        pref.push_back(w[0]);
        for(int i =1 ;i<w.size() ;i++) {
            pref.push_back(pref[i-1]+w[i]);
        }
        
    }
    
    int pickIndex() {
        int n = rand()%pref.back();
        auto it = upper_bound(pref.begin(), pref.end() , n) ;
        return it -pref.begin() ;

        
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(w);
 * int param_1 = obj->pickIndex();
 */