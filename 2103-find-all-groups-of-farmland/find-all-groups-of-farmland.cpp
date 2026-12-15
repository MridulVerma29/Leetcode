class Solution {
private:
    int minrow,mincol,maxrow,maxcol;
    int m,n;
    void dfs(int r,int c,vector<vector<int>>& grid){
        if(r<0||r>=m||c<0||c>=n || grid[r][c]==0){
            return; 
        }
        grid[r][c]=0;

        minrow=min(minrow,r);
        mincol=min(mincol,c);
        maxrow=max(maxrow,r);
        maxcol=max(maxcol,c);

        dfs(r+1,c,grid);
        dfs(r-1,c,grid);
        dfs(r,c+1,grid);
        dfs(r,c-1,grid);
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    minrow=maxrow=i;
                    mincol=maxcol=j;
                    dfs(i,j,land);
                    ans.push_back({minrow,mincol,maxrow,maxcol});
                }
            }
        }
        return ans;
    }
};