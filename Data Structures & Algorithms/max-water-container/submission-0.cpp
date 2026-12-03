class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int n=heights.size();
        int r=n-1;
        int res=-1;
        while(l<r){
            int hgt=(r-l)*min(heights[l],heights[r]);
            res=max(res,hgt);
            if(heights[l]<heights[r]){
                l++;
            }
            else{
                r--;
            }

        }   
        return res;
    }
};
