class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string r  ;
        for(auto a : words){
            r+=a ;
            if(r==s) return true ;

        }
        return false ;
    }
};