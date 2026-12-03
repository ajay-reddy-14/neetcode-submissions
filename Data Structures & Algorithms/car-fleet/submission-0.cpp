class Solution {
public:
    int carFleet(int target, vector<int>& pos, vector<int>& sp) {
        int n=pos.size();
        vector<pair<int,double>>res;
        if(n==0){
            return 0;
        }
        for(int i=0;i<n;i++){
            double at=(double)(target-pos[i])/sp[i];
            res.push_back({pos[i],at});
        }
        sort(res.begin(),res.end());

        stack<double> st;
        for(int i=n-1;i>=0;i--){
            double art=res[i].second;
            if(st.empty() || art>st.top()){
                st.push(art);
            }
        }
        return st.size();
    }
};
