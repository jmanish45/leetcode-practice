class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> v;


        int m = matrix.size();
        int n = matrix[0].size();



         int minc=0,minr =0;
        int maxc = n-1, maxr = m-1;
        int tot=m*n;
        int count = 0;
        while(maxc>=minc && maxr>=minr) {
            //right
            for(int j=minc; j<=maxc && count<tot;j++ ){
                v.push_back(matrix[minr][j]);

                cout<<matrix[minr][j]<<" ";count++;
            }
            minr++;
            

            //down 
            for(int i=minr; i<=maxr && count<tot;i++ ){
                cout<<matrix[i][maxc]<<" ";
                v.push_back(matrix[i][maxc]);            count++;

            }
            maxc--;
            //left
            for(int j=maxc; j>=minc && count<tot;j-- ){
                cout<<matrix[maxr][j]<<" ";
                v.push_back(matrix[maxr][j]);count++;
                
            }
            maxr--;
            
            //up
            for(int i=maxr; i>=minr && count<tot;i-- ){
                cout<<matrix[i][minc]<<" ";
                v.push_back(matrix[i][minc]);
            count++;
                
            }
            minc++;
        }
        return v;
    }
};