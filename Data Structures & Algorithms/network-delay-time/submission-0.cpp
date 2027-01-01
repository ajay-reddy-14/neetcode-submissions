class Solution {
    private:
    void dijkstra(int n,int src,vector<vector<pair<int,int>>>&adj,vector<int>& dist){

priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;

  dist[src]=0;

  pq.push({0,src});

  while(!pq.empty()){
    int cost=pq.top().first;
    int node=pq.top().second;

    pq.pop();

    if(cost>dist[node]){
      continue;
    }

    for(auto& i:adj[node]){
      int nei=i.first;
      int weight=i.second;

      if(cost+weight <dist[nei]){
        dist[nei]=cost+weight;

        pq.push({dist[nei],nei});
      }
    }
  }


}
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto& edge:times){
            int u=edge[0];
            int v=edge[1];
            int cost=edge[2];

            adj[u].push_back({v,cost});
        }
        vector<int>dist(n+1,INT_MAX);

        dijkstra(n,k,adj,dist);

        int ans=0;
        for(int i=1;i<n+1;i++){
            if(dist[i]==INT_MAX){
                return -1;
            }
            ans=max(ans,dist[i]);
        }

        return ans;
    }
};
