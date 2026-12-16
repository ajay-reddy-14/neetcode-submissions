class Solution {
    int cnt = 0;

   private:
    void count(TreeNode* root, int parvalue) {
        int maxval = parvalue;
        if (root == NULL) {
            return;
        }
        if (root->val >= maxval) {
            maxval = root->val;
            cnt += 1;
        }
        count(root->left, maxval);
        count(root->right, maxval);
    }

   public:
    int goodNodes(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        count(root, INT_MIN);
        return cnt;
    }
};
