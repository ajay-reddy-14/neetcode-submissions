class Solution {
private:

    bool bst(TreeNode* root,long ll,long ul){
        if(root==NULL){
            return true;
        }
        if(root->val <= ll || root->val >= ul){
            return false;
        }
        return bst(root->left,ll,root->val) && bst(root->right,root->val,ul);

    }    
public:
    bool isValidBST(TreeNode* root) {
        return bst(root,LONG_MIN,LONG_MAX);
    }
};
