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
    int galat=0;
    node* prev=null;
    node* g1first=null;
    node* g1second=null;
    node* g2first=null;
    node* g2second=null;
    void fun(node* root){
        if(root==null){
            return;
        }
        fun(root->left);
        if(prev==null){
            prev=root;
        }else{
            if(root->val<prev->val){
                if(galat==0){
                    g1first=prev;
                    g1second=root;
                    galat++;
                }else{
                    g2first=prev;
                    g2second=root;
                    galat++;
                }
            }
            prev=root;
        }
        fun(root->right);
    }
    void recoverTree(TreeNode* root) {
        fun(root);
        if(galat==1){
            swap(g1first->val,g1second->val);
        }else{
            swap(g1first->val,g2second->val);
        }
    }
};