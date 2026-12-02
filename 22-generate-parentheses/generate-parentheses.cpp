class Solution {
    vector<string> res;
    void backtrack(int open , int close , int n , string s ){
        if(open ==close && open == n ){
            res.push_back(s);
            return ;
        }
        if(open > close){
            s+=")";
            backtrack(open , close+1 , n  , s);
            s.pop_back();
        }
        if(open < n){
            s+="(";
            backtrack(open+1 , close , n  , s);
            s.pop_back();
        }

    }
public:
    vector<string> generateParenthesis(int n) {
        backtrack( 0 , 0 , n , "" );
        return res;
        
    }
};