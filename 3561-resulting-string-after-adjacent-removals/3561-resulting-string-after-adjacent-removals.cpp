struct Solution {
    static string resultingString(const string& s) {
        string out;
        for (char c : s) {
            auto d = out.empty() ? 0 : abs(c - out.back());
            if (d == 1 || d == 25) out.pop_back();
            else out += c;
        }
        return out;
    }
};