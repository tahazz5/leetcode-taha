class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
       int sum {} , ma{INT_MIN} ;
       for(int a : nums) {
          if(sum<0){
            sum =0;
          }
          sum+=a ;
          
          ma = max(ma,sum);
       }
       return ma ;
    }
};