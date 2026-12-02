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
#define null NULL
#define node TreeNode
    int res=INT_MIN;
    void fun(node* root,int depth){
        if(root==null){
            return;
        }
        depth+=1;
        if(root->left==null && root->right==null){
            res=max(res,depth);
            return;
        }
        fun(root->left,depth);
        fun(root->right,depth);
        return;
    }
    int maxDepth(TreeNode* root) {
        if(root==null){
            return 0;
        }
        int depth=0;
        fun(root,depth);
        return res;
    }
};