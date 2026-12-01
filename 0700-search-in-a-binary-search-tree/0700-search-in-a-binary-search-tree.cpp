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
#define data val
    node* ans=null;
    void fun(node* root,int val){
        if(root==null){
            return;
        }
        if(root->data==val){
            ans=root;
            return;
        }
        if(root->data>val){
            fun(root->left,val);
        }else{
            fun(root->right,val);
        }
        return;
    }
    TreeNode* searchBST(TreeNode* root, int val) {
        fun(root,val);
        return ans;
    }
};