class Solution {
public:
    bool isPalindrome(int x) {
        string r = to_string(x);
        string rev(r.rbegin(), r.rend());
        return r == rev ;
    }
};