class Solution {
public:
    int flipLights(int n, int m) {
        if (m == 0 || n == 0) return 1;
        if (n == 1) return 2;
        if (n == 2) return m == 1 ? 3 : 4;
        if (m == 1) return 4;
        return m == 2 ? 7 : 8;
        return m ? (2 + min(1, n - 1) * min(m, 2)
               + min(1, max(0, n - 2)) * min(2*m - 1, 4)) : 1;
    }
};