class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int i=0;
        int j=n-1;
        int maxp=0;
        for(int k=1;k<n;k++){
            int profit=prices[k]-prices[i];
            if(profit<0){
                i=k;
                continue;
            }
            else{
                maxp=max(maxp,profit);
            }
        }
        return maxp;
    }
};
