class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int, int> d ;
        priority_queue<int, vector<int> ,greater<int>>  v;
        int res {};
        for(char a : s) {
            d[a]++;
        }
        for(auto a : d) {
            v.push(a.second) ;
        }
        if( d.size()< k ) return 0 ;
        int  nb = d.size()- k ;
        while( nb--){
            res+=v.top();
            v.pop();

        } 
        return res ;
    }
};