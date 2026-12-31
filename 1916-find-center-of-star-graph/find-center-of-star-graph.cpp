class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> deg(n+2);
        for(const auto a : edges) {
            deg[a[0]]++;
            deg[a[1]]++;
            if(deg[a[0]]>1) return a[0];
            if(deg[a[1]]>1) return a[1];
        }
        return -1;
    }
};