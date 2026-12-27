class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        queue<pair<int,int>>st;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    grid[i][j]=0;
                    st.push({i,j});
                }
                if(grid[i][j]==1){
                    grid[i][j]=INT_MAX;
                }
            }
        }

        int dx[]={1,-1,0,0};
        int dy[]={0,0,1,-1};
        while(!st.empty()){
            auto [i,j]=st.front();
            st.pop();
            for(int k=0;k<4;k++){
                int x=i+dx[k];
                int y=j+dy[k];

                if(x<0 || x>m-1 || y<0 || y>n-1 || grid[x][y]!=INT_MAX){
                    continue;
                }
                grid[x][y]=grid[i][j]+1;
                st.push({x,y});
            }
        }
        int maxele=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==INT_MAX){
                    return -1;
                }
                else{
                    maxele=max(maxele,grid[i][j]);
                }
            }
        }
        return maxele;

    }
};
