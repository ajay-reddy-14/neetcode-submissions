class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> idx;
        for(int i=0;i<nums.size();i++){
            idx[nums[i]]=i;
        }
        for(int i=0;i<nums.size();i++){
            int df = target-nums[i];
            if(idx.count(df) && idx[df]!=i){
                return {i,idx[df]};
            }
        }

    }
    
};
