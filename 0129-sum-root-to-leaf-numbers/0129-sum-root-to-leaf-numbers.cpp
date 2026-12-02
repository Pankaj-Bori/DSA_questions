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
    int res=0;
    void fun(node* root, int sum){
        if(root==null){
            return;
        }
        sum=sum*10+root->val;
        if(root->left==null && root->right==null){
            res+=sum;
            return;
        }
        fun(root->left,sum);
        fun(root->right,sum);
        return;
    }
    int sumNumbers(TreeNode* root) {
        int sum=0;
        fun(root,sum);
        return res;
    }
};