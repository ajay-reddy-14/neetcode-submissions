class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {

        vector<vector<int>>adj(n);
        for(auto& i:edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        queue<pair<int,int>>st;
        st.push({0,-1});
        vector<bool>vis(n,false);
        vis[0]=true;

        while(!st.empty()){
            int top=st.front().first;
            int b=st.front().second;
            st.pop();

            for(int nei:adj[top]){
                if(!vis[nei]){
                    st.push({nei,top});
                    vis[nei]=true;
                }
                else if(nei!=b){
                    return false;
                }
                else{
                    continue;
                }

            }


        }
        for(int i=0;i<n;i++){
            if(vis[i]==false){
                return false;
            }
        }

        return true;
    }
};
