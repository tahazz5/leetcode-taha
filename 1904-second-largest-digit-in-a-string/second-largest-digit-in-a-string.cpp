class Solution {
public:
    int secondHighest(string s) {
        int first =-1 , second=-1;
        for(char a : s) {
            if(isdigit(a)) {
               int d = a -'0';
               if(d>first) {
                second = first ;
                first = d ;
               }
               else if(d>second && d<first) second = d ;
               
            }
        }
        return second ;
    }
};