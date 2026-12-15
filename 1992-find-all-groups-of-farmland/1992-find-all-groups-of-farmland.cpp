class Solution {
public:
    int m, n;
    vector<vector<int>> directions = {{-1,0},{1,0},{0,-1},{0,1}};
    vector<vector<int>> ans;
    void dfs(int r1, int c1, int& r2, int& c2, vector<vector<int>>& land) {
        land[r1][c1]=0;
        r2 = max(r2,r1);
        c2 = max(c2,c1);
        for(auto& dir : directions) {
            int x = r1 + dir[0];
            int y = c1 + dir[1];
            if(x>=0 && x<m && y>=0 && y<n && land[x][y]==1) {
                dfs(x,y,r2,c2, land);
            } 
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        for(int i=0; i<m; i++) {
            for(int j = 0; j<n; j++) {
                if(land[i][j]==1) {
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;
                    dfs(r1, c1, r2, c2, land);
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};