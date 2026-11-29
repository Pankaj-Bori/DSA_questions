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
#define Node TreeNode
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>res;
        if(root==null){
            return res;
        }
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
            int lvlsize=q.size();
            vector<int>temp;
            while(lvlsize--){
                Node* t=q.front();
                q.pop();
                temp.push_back(t->val);
                if(t->left!=null){
                    q.push(t->left);
                }
                if(t->right!=null){
                    q.push(t->right);
                }
            }
            res.push_back(temp);
        }
        return res;
    }
};