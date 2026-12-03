class Solution {
public:
    int minEatingSpeed(vector<int>& pi, int h) {
        int l=1;
        int r=*max_element(pi.begin(),pi.end());
        int res=r;
        while(l<r){
            int mid=l+(r-l)/2;
            
            long long hours=0;
            for(auto p:pi){
                hours+=ceil((double)p/mid);
            }
            if(hours<=h){
                res=mid;
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        return res;
    }
};