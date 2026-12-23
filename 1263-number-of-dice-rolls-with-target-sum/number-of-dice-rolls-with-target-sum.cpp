class Solution {
public:
    int numRollsToTarget(int n, int k, int target) {
        vector<vector<int>> dp(target+1,vector<int>(n+1)) ;
        dp[0][0] = 1 ;
        long long mod  = pow(10,9)+7 ;
        for(int a =1 ; a <= target ;a++) {
            for(int i =1 ; i<=n ;i++) {
               for(int p =1 ;p <= k ;p++){
                if(a - p>=  0) {
                    dp[a][i]=(dp[a][i]+ dp[a-p][i-1])%mod ;
                    dp[a][i]%=mod ;
                }
               }
            }
        }
        return dp[target][n] ;

    }
};