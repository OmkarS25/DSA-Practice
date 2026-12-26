class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> map;
        vector<int> ans;
        for(int i : bulbs) map[i]++;

        for (const auto& k : map) {
            if(k.second & 1) ans.push_back(k.first);
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};