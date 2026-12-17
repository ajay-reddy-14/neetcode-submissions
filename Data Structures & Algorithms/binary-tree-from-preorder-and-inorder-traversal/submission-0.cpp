class Solution {
    private:
    int preidx=0;
    TreeNode* construct(vector<int>& preorder, vector<int>& inorder,int st,int end){

        if(st>end){
            return nullptr;
        }

        int val=preorder[preidx++];
        TreeNode* root=new TreeNode(val);
        int rootidx=st;
        for(int i=st;i<=end;i++){
            if(inorder[i]==val){
                rootidx=i;
            }
        }

        root->left=construct(preorder,inorder,st,rootidx-1);
        root->right=construct(preorder,inorder,rootidx+1,end);
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return construct(preorder,inorder,0,inorder.size()-1);
    }
};
