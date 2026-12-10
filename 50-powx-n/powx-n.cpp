class Solution {
public:
    double myPow(double x, long long n) {
        if (n == 0)
            return 1.0;
        if (n > 0) {
            double half = myPow(x, n / 2);
            if (n % 2 == 0)
                return half * half;
            else
                return x * half * half;
        }
        else return 1.0/myPow(x,-n);
    }
};