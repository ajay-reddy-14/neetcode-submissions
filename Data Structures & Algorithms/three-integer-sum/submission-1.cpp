class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());
        if(nums.size()<3){
            return res;
        }

        for(int i=0;i<nums.size()-2;i++){
            if( i>0 && nums[i]==nums[i-1]){
                continue;
            }
            int l=i+1;
            int r=nums.size()-1;
            while(l<r){
                int curr=nums[i]+nums[l]+nums[r];
                if(curr<0){
                    l++;
                }
                else if(curr>0){
                    r--;
                }
                else{
                    res.push_back({nums[i],nums[l],nums[r]});

                    while(l<r && nums[l]==nums[l+1]){
                        l++;
                    }
                    while(l<r && nums[r]==nums[r-1]){
                        r--;
                    }
                    l++;
                    r--;
                }

            }
        }
        return res;
    }
};
