/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
#define node TreeNode
#define null NULL
    node* ans=null;
    int fun(node* root, node* p,node* q){
        if(root==null){
            return 0;
        }
        int left=fun(root->left,p,q);
        int right=fun(root->right,p,q);
        int self=0;
        if(root==p || root==q){
            self=1;
        }
        int total=left+self+right;
        if(total==2 && ans==null){
            ans=root;
        }
        return total;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        fun(root,p,q);
        return ans;
    }
};