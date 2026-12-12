class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(),[](int a ,int b){
            return abs(a)>abs(b);
        }) ;
        return      abs(1LL* nums[0]*nums[1]*pow(10,5));

    }
};