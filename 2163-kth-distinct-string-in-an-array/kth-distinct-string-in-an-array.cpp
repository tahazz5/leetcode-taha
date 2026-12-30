class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> d;
        for(const auto & a : arr){
            d[a]++;
        }
        int i =0 ;
        for(const auto & a : arr){
            if(d[a]==1){
               i++;
              
            }
            if(i == k ) return a ;
        }
        return "" ;
    }
};