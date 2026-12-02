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
    bool res=false;
    void fun(node* root,int sum,int targetSum){
        if(root==null){
            return;
        }
        sum+=root->val;
        if(root->left==null && root->right==null){
            if(sum==targetSum){
                res=true;
            }
            return;
        }
        fun(root->left,sum,targetSum);
        fun(root->right,sum,targetSum);
        return;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        int sum=0;
        fun(root,sum,targetSum);
        return res;
    }
};