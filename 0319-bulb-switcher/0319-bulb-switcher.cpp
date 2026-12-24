class Solution {
    double squareRootBinarySearch(double N, double epsilon) {
        if (N <= 0) return 0.0;
        if (N == 1) return 1.0;

        double low = 0.0, high = (N >= 1) ? N : 1.0;

        while (high - low > epsilon) {
            double mid = (low + high) / 2.0;
            if (mid * mid < N) low = mid;
            else high = mid;
        }
        return high;
    }

public:
    int bulbSwitch(int n) {
        double result = squareRootBinarySearch(n, 1e-6);
        return static_cast<int>(result);

        // return int(sqrt(n));
        // return static_cast<int>(sqrt(n));
    }
};