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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
       vector<vector<int>>res;
       if(root==null){
        return res;
       } 
       queue<Node*>q;
       q.push(root);
       bool lefttoright=1; //righttolrft=0 hob lagibo
       while(!q.empty()){
        int lvlsize=q.size();
        vector<int>temp(lvlsize);
        int first=0;
        int last=lvlsize-1;
        while(lvlsize--){
            Node* t=q.front();
            q.pop();
            if(lefttoright==1){
                temp[first]=t->val;
                first++;
            }else{
                temp[last]=t->val;
                last--;
            }
            if(t->left!=null){
                q.push(t->left);
            }
            if(t->right!=null){
                q.push(t->right);
            }
        }
        res.push_back(temp);
        lefttoright=1-lefttoright;
       }
       return res;
    }
};