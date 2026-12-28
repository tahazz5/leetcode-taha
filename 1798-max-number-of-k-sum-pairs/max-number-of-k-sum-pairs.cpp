class Solution {
private:
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size(), res = 0;
        unordered_map<int, int> m;
        for (int a : nums) {
            m[a]++;
        }
        for (int a : nums) {
            if (m[a] == 0)
                continue;
            m[a]--;
            if (m[k - a] > 0) {       
                res++;
                m[k - a]--;
            }
        }
        return res;
    }
};