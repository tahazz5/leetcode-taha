class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        if(nums.size()<=2) return -1 ;
        int mi = *min_element(nums.begin(), nums.end());
        int ma = *max_element(nums.begin(), nums.end());
        for(const auto & a : nums){
            if(a !=mi && a!=ma) return a ;
        }
        return nums[1];
    }
};