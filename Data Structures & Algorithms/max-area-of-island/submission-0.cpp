class Solution {

    private:
    int maxcnt=0;

    void dfs(vector<vector<int>>& grid,int i,int j,int &count){
        int m=grid.size();
        int n=grid[0].size();
        if(i<0 || i>m-1 || j<0 || j>n-1 || grid[i][j]!=1){
            return ;
        }

        count++;
        maxcnt=max(maxcnt,count);
        grid[i][j]=0;
        dfs(grid,i+1,j,count);
        dfs(grid,i-1,j,count);
        dfs(grid,i,j+1,count);
        dfs(grid,i,j-1,count);
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int count=0;
                    dfs(grid,i,j,count);
                }
            }
        }

        return maxcnt;
    }
};
