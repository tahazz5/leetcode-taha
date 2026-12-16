class Solution {
public:
    string longestPalindrome(string s) {
        string res = "";

        for(int i = 0;i<s.length();i++){
            int l =i , r =i;
            while(l<=r && l>=0 && r<s.length() && s[l]==s[r]){
                    
                if(res.size()<=r-l+1){
                    res = s.substr(l,r-l+1);
      
                }
                l--;
                r++;
            }
            l = i ; r =i+1;
            while(l<=r && l>=0 && r<s.length() && s[l]==s[r]){           
                if(res.size()<=r-l+1){
                    res = s.substr(l,r-l+1);
                }
                l--;
                r++;
            }
           
        }
        return res;
        
    }
};