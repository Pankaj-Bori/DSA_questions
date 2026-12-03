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
#define node TreeNode
#define null NULL
    int res=0;
    int fun(node* root){
        if(root==null){
            return 0;
        }
        int left=fun(root->left);
        int right=fun(root->right);
        int sum=left+right;
        res=max(res,sum);
        return 1+max(left,right);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        fun(root);
        return res;
    }
};