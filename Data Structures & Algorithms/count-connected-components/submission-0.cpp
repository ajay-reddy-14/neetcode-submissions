class Solution {

    private:

    void dfs(vector<vector<int>>& adj,vector<bool>& vis,int i){
        vis[i]=true;

        for(int nei:adj[i]){
            if(!vis[nei]){
                dfs(adj,vis,nei);
            }
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {

        vector<vector<int>>adj(n);
        for(auto& i:edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<bool>vis(n,false);

        int count=0;

        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(adj,vis,i);
                count++;
            }
        }

        return count;


    }
};
