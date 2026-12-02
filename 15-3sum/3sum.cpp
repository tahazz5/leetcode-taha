class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res ;
        set<vector<int>> re ;
        int n = nums.size() ;
        sort(nums.begin(), nums.end());
        for(int i =0 ;i<n ;i++){
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int l =i+1 ,  r =n-1;
            while(l < r) {
                if( nums[i]+nums[l]+nums[r] ==0){
                    re.insert({nums[l], nums[i], nums[r]}) ;
                    l++;
                    r--;
                }
                else if(nums[i]+nums[l]+nums[r]>0){
                    r--;
                }
                else {
                    l++;
                }
            }

        }
        for(const auto& a : re){
            res.push_back(a) ;
        }
        return res ;
    }
};