class Solution {
   private:
    bool isidentical(TreeNode* p, TreeNode* q) {
        if (p == NULL && q == NULL) return true;
        if (p == NULL || q == NULL) return false;
        if (p->val != q->val) return false;
        return isidentical(p->left, q->left) && isidentical(p->right, q->right);
    }

    bool issub(TreeNode* root,TreeNode* subroot){
        if(root==NULL || subroot==NULL){
            return root==subroot;
        }
        if(root->val == subroot->val && isidentical(root,subroot)){
            return true;
        }
        return issub(root->left,subroot) || issub(root->right,subroot);
    }

   public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return issub(root,subRoot);
    }
};
