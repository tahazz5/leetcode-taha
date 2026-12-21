class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<int, int> l ;
        int res {};
        for(int i =0 ;i < chars.length() ;i++) {
            l[chars[i]]=limits[i];
        }
        for(auto a : word) {
            if(l[a]!=0) {
                res++;
                l[a]--;
            }
        }
        return res ;
    }
};