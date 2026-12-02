class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            int l = i + 1, r = n - 1;
            while (l < r) {
                int target{nums[i] + nums[l] + nums[r]};
                vector<int> tar{nums[l], nums[i], nums[r]};

                if (target == 0) {
                    res.push_back(tar);
                    l++;
                    r--;
                    while (l < r && nums[l] == nums[l - 1])
                        ++l;
                    while (l < r && nums[r] == nums[r + 1])
                        --r;
                } else if (target > 0) {
                    r--;
                } else {
                    l++;
                }
            }
        }

        return res;
    }
};