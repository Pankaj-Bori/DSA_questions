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
    unordered_map<int,int>in;
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            in[inorder[i]]=i;
        }
        return fun(preorder,0,inorder.size()-1);
    }
    int idx=0;
    node* fun(vector<int>&preorder,int low,int high){
        if(low>high){
            return null;
        }
        node* root=new node(preorder[idx]);
        idx++;
        int id=in[root->val];
        root->left=fun(preorder,low,id-1);
        root->right=fun(preorder,id+1,high);
        return root;
    }
};