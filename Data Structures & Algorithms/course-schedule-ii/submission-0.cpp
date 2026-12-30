class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_set<int>st2;
        vector<int>res;
        int n=numCourses;
        vector<vector<int>>adj(n);
        vector<int>indeg(n,0);

        for(auto& i:prerequisites){
            adj[i[1]].push_back(i[0]);
            st2.insert(i[1]);
            st2.insert(i[0]);
            indeg[i[0]]++;
        }

        queue<int>st;
        for(int i=0;i<n;i++){
            if(indeg[i]==0){
                st.push(i);
            }
        }
        int count=0;

        while(!st.empty()){
            int top=st.front();
            st.pop();
            st2.erase(top);
            count++;
            res.push_back(top);
            for(int nei:adj[top]){
                indeg[nei]--;

                if(indeg[nei]==0){
                    st.push(nei);
                }
            }
        }

        if(!st2.empty()){
            return {};
        }

        if(count==n){
            return res;
        }

        sort(res.begin(),res.end());

        for(int i=count+1;i<=n;i++){
            res.push_back(i);
        }
        return res;
    }
};
