class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
        int n = nums.size(), k = n / 2;
        long long res = 0;
        long long s =
            accumulate(nums.begin(), nums.begin() + (nums.size()) / 2, 0LL);
        long long su =
            accumulate(nums.begin() + (nums.size()) / 2, nums.end(), 0LL);
        for (int i = 0; i < n; i++) {
            if (s > su)
                res++;
            s -= nums[i];
            s += nums[(i + k) % n];

            su += nums[i];
            su -= nums[(i + k) % n];
        }
        return res;
    }
};