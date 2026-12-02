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
    void fun(node* root,int sum,vector<int>&temp,vector<vector<int>>&res,int target){
        if(root==null){
            return;
        }
        sum=sum+root->val;
        temp.push_back(root->val);
        if(root->left==null && root->right==null){
            if(sum==target){
                res.push_back(temp);
            }
            temp.pop_back();
            return;
        }
        fun(root->left,sum,temp,res,target);
        fun(root->right,sum,temp,res,target);
        temp.pop_back();
        return;
    }
    vector<vector<int>> pathSum(TreeNode* root, int target) {
       vector<vector<int>>res;
       vector<int>temp;
       int sum=0;
       fun(root,sum,temp,res,target);
       return res; 
    }
};