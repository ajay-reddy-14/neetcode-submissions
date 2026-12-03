class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        int l=0;
        int m=rows*cols-1;
        while(l<=m){
            int mid=(l+m)/2;
            int midel=matrix[mid/cols][mid%cols];
            if(midel==target){
                return true;
            }
            else if(midel<=target){
                l=mid+1;
            }
            else{
                m=mid-1;
            }
        }
        return false;
    }
};
