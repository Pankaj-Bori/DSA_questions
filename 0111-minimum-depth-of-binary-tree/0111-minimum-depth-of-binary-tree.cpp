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
public:
    int res=INT_MAX;
    void fun(TreeNode* root,int depth){
        if(root==NULL){
            return ;
        }
        depth+=1;
        if(root->left==NULL && root->right==NULL){
            res=min(res,depth);
            return;
        }
        fun(root->left,depth);
        fun(root->right,depth);
        return;
    }
    int minDepth(TreeNode* root) {
         if(root==NULL){
            return 0;
         }
        int depth=0;
        fun(root,depth);
        return res;
    }
};