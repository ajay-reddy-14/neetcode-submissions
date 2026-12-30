class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>res;
        int n=numCourses;
        vector<vector<int>>adj(n);
        vector<int>indeg(n,0);

        for(auto& i:prerequisites){
            adj[i[1]].push_back(i[0]);
            indeg[i[0]]++;
        }

        queue<int>st;
        for(int i=0;i<n;i++){
            if(indeg[i]==0){
                st.push(i);
            }
        }

        while(!st.empty()){
            int top=st.front();
            st.pop();
            res.push_back(top);
            for(int nei:adj[top]){
                indeg[nei]--;

                if(indeg[nei]==0){
                    st.push(nei);
                }
            }
        }

        return res.size() == n ? res : vector<int>{};


    }
};
