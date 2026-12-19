class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string w;
        for(auto c : words) {
            w += c;
            if(w == s) return true;
            if(w.size() > s.size()) return false;
        }
        return false;
    }
};