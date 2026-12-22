class Solution {
public:
    int minDeletion(string s, int k) {
        int cnt = 0;
        vector<int> v(26, 0);
        
        for (char c : s) v[c - 'a']++;
        for (int i = 0; i < 26; i++) if (v[i] != 0) cnt++;
        if (cnt <= k) return 0;
        
        int x = cnt - k;
        sort(v.begin(), v.end());
        int i = 0, res = 0;
        
        while (i < 26 && x) {
            if (v[i] != 0) {
                res += v[i];
                x--;
            }
            i++;
        }
        
        return res;
    }
};