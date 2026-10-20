
#include <cmath>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        if (n == 0) return 1.0;
        if (x == 1.0) return 1.0;
        if (x == -1.0) return (n % 2 == 0) ? 1.0 : -1.0;

        if (abs(abs(x) - 1.0) < 1e-8) {
    double ans = exp((double)n * log1p(abs(x) - 1.0));

    if (x < 0 && n % 2 != 0) {
        ans = -ans;
    }

    return ans;
}

        long long power = n;
        double ans = 1.0;

        if (power < 0) {
            x = 1.0 / x;
            power = -power;
        }

        while (power > 0) {
            if (power % 2 == 1) {
                ans *= x;
            }
            x *= x;
            power /= 2;
        }

        return ans;
    }
};

