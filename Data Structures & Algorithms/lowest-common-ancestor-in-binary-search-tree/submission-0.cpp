class Solution {
private:
    TreeNode* lca(TreeNode* root,TreeNode*p,TreeNode *q){
        if(root==NULL){
            return NULL;
        }
        if(root->val==p->val || root->val==q->val){
            return root;
        }
        if(root->val < p->val && root->val < q->val){
            return lca(root->right,p,q);
        }
        if(root->val >p->val && root->val > q->val){
            return lca(root->left,p,q);
        }
        return root;

    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return lca(root,p,q);
    }
};
