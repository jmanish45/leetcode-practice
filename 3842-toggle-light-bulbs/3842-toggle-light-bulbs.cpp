class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        set<int>st;
        for(auto& b : bulbs) {
            if(st.find(b)!=st.end()) {
                st.erase(b);
            }
            else st.insert(b);
        }
        vector<int> ans;
        for(auto& s : st) {
            ans.push_back(s);
        }
        return ans;
    }
};