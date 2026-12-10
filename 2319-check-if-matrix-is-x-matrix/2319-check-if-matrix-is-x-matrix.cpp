class Solution {
public:
    bool checkXMatrix(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(j==i || j==n-i-1){
                    if(grid[i][j]==0)return false;
                    else continue;
                }
                if(grid[i][j]!=0)return false;
            }
        }
        return true;
    }
};