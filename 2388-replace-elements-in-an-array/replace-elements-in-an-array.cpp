class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operation) {
        unordered_map<int, int> m;

        int n = nums.size();
        for (int i = 0; i < nums.size(); i++) {
            m[nums[i]] = i;
        }

        for (const auto& a : operation) {
            int val = a[0], rep = a[1];
            int k = m.at(val);
            m[rep] = k;
            m.erase(val);
            nums[k] = rep;
        }

        return nums;
    }
};