class Solution {
public:
    int distinctSubseqII(string s) {
        constexpr int mod =1e9 + 7 ;
        int dp[26] = {} ;
        int total =0 ;
        for(char a : s) {
            int idx = a -'a' ;
            int cur = (1+total - dp[idx]+ mod ) %mod ;
            total =(total+ cur) % mod ;
            dp[idx] = (dp[idx]+ cur) % mod ;

        }

        return total ;
        
    }
};