class Solution {
public:
    int findMin(vector<int> &nums) {
        int el=*min_element(nums.begin(),nums.end());
        return el;
    }
};
