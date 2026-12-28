class Solution {
private:
   bool similiar(string & w , string& s) {
        unordered_set<char> m(w.begin(),w.end());
        unordered_set<char> m1(s.begin(),s.end());
        return m == m1 ;
   }
public:
    int similarPairs(vector<string>& words) {
        int n = words.size() , res =0 ;

        for(int i =0 ;i <n ;i++){
            for(int j = i+1 ; j<n ;j++) {
                if(similiar(words[i],words[j])) {
                    res++;
                }
            }
        }
        return res;
        
    }
};