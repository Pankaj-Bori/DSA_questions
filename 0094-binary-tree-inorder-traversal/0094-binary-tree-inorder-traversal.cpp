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
    void fun(node* root,vector<int>&res){
        if(root==null){
            return;
        }
        fun(root->left,res);
        //cout<<root->val;
        res.push_back(root->val);
        fun(root->right,res);
        return;
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int>res;
        fun(root,res);
        return res;
    }
};