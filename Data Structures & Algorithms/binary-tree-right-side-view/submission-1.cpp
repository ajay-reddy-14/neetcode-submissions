class Solution {
   private : 
    vector<int>vec;
    void ans(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        while (q.size() > 0) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                TreeNode* ft = q.front();
                q.pop();
                if (i == 0) {
                    vec.push_back(ft->val);
                }
                if (ft->right != NULL) {
                    q.push(ft->right);
                }
                if (ft->left != NULL) {
                    q.push(ft->left);
                }
            }
        }
    }

       public:
        vector<int> rightSideView(TreeNode * root) {
            if(root==NULL){
                return {};
            }
            ans(root);
            return vec;
        }
};