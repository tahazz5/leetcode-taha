class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> m ;
        vector<int> res ;
        for(int a : bulbs){
            m[a]++;
        }
        for(auto a :  m ){
            if(a.second % 2 ==1){
                res.push_back(a.first);
            }

        }
        return res;
    }
};