class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string , vector<string>> fr ;
        vector<vector<string>> res ;
        for(const auto a : strs) {
            auto b (a) ;
            sort(b.begin(),b.end());
            fr[b].push_back(a) ;
        }
        for(auto p  : fr) {
            res.push_back(p.second);
        }
        return res;
    }
};