class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operation) {
        unordered_map<int, int> m;
      
        int n = nums.size();
        vector<int> res(n);
        for (int i = 0; i < nums.size(); i++) {
            m[nums[i]] = i ;
        }

        for (auto a : operation) {
            int val = a[0] , rep = a[1] ;
            if(m.count(val)) {
                int k = m[val] ;
                m[rep] = k ;
                m.erase(val);
            }
        }
        for(auto [k , val] : m) {
            res[val] = k ;
        }
        return res;
    }
};