class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_set<int> st;
        for(int i=0; i<2; i++) {
            for(int j=0; j<2; j++) {
                if(st.find(edges[i][j])!=st.end()) return edges[i][j];
                else st.insert(edges[i][j]);
            }
        }
        return -1;
    }
};