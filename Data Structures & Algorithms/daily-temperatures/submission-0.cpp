class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& tempe) {
        int n=tempe.size();
        vector<int>res(n,0);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && tempe[i]>tempe[st.top()]){
                int prev_idx=st.top();
                st.pop();
                res[prev_idx]=i-prev_idx;
            }
            st.push(i);
        }
        return res;
    }
};
