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
#define nul NULL
#define node TreeNode
    unordered_map<int,int>in ;
    int idx;
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for(int i=0;i<inorder.size();i++){
            in[inorder[i]]=i;
        }
        idx=postorder.size()-1;
        return fun(postorder,0,inorder.size()-1);
    }
    node* fun(vector<int>&postorder ,int low,int high){
        if(low>high){
            return nul;
        }
        //idx=postorder.size()-1;
        node* root=new node(postorder[idx]);
        idx--;
        int id=in[root->val];
        root->right=fun(postorder,id+1,high);
        root->left=fun(postorder,low,id-1);
        return root;
    }
};