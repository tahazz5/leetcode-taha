class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        constexpr long long val = 100000;
        sort(nums.begin(), nums.end(),[](int a ,int b){
            return abs(a)>abs(b);
        }) ;
        return      abs(1LL* nums[0]*nums[1]*val);

    }
};