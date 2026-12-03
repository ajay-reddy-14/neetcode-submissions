class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size()==0){
            return 0;
        }
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1]){
                nums.erase(nums.begin()+i);
            }
        }
        int n=nums.size();
        if(n==0){
            return 0;
        }
        if(n==1){
            return 1;
        }
        int count=1;
        int maxcnt=-1;
        int st=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]-st==1){
                count++;
                st=nums[i];
                maxcnt=max(maxcnt,count);
            }
            else{
                st=nums[i];
                count=1;
            }
        }
        return maxcnt;

        
    
    }
};
