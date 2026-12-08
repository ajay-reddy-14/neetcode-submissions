/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
    private:

    int height(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int leftht=height(root->left);
        int rightht=height(root->right);
        int k=abs(leftht-rightht);
        return max(leftht,rightht)+1;
    }
    bool isbal(TreeNode* root){
      if(root==NULL){
        return true;
      }  
      int leftht=height(root->left);
      int rightht=height(root->right);

      return abs(leftht-rightht)<=1 && isbal(root->left) && isbal(root->right);
    }
public:
    bool isBalanced(TreeNode* root) {
        return isbal(root);
    }
};
