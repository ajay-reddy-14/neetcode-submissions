class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        unordered_set<char>st;
        int maxl=0;
        int k=0;
        int i=0;
        while( i<n){
            int l=i-k+1;
            if(st.find(s[i])==st.end()){
                maxl=max(maxl,l);
                st.insert(s[i]);
                i++;
            }
            else{
                st.erase(s[k]);
                k++;
            }
        }
        return maxl;

    }
};
