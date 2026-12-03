class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());

        int maxcnt=0;

        for(int i:st){
            if(st.find(i-1)==st.end()){
                int len=1;
                int curr=i;

                while(st.find(curr+1)!=st.end()){
                    curr++;
                    len++;
                }
                maxcnt=max(maxcnt,len);
            }
        }
        return maxcnt;
    }
};
