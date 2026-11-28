class Solution {
public:
    void fun(int n,int k,int idx,vector<int>&temp,vector<vector<int>>&res){
        if(idx==n+1){
            if(temp.size()==k){
                res.push_back(temp);
            }
            return;
        }
        temp.push_back(idx);
        fun(n,k,idx+1,temp,res);
        temp.pop_back();
        fun(n,k,idx+1,temp,res);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>res;
        vector<int>temp;
        int idx=1;
        fun(n,k,idx,temp,res);
        return res;
    }
};