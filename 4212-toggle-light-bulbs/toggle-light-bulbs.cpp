class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        array<int,101> m ;
        vector<int> res ;
        for(int a : bulbs){
            m[a]++;
        }
        for(int i =0 ;i <=100 ;i++){
            if(m[i]%2==1) res.push_back(i) ;
        }
        return res;
    }
};