class Solution {
public:
    void fun(vector<int>&candidates,int n,int idx,int sum,int target,vector<int>&temp,vector<vector<int>>&res){
        if(idx==n){
            if(sum==target){
                res.push_back(temp);
            }
            return;
        }
        if(candidates[idx]+sum<=target){
            temp.push_back(candidates[idx]);
            sum+=candidates[idx];
            fun(candidates,n,idx+1,sum,target,temp,res);
            temp.pop_back();
            sum-=candidates[idx];
        }
        while(idx+1<n && candidates[idx]==candidates[idx+1]){
            idx++;
        }
        fun(candidates,n,idx+1,sum,target,temp,res);
        return ;

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n=candidates.size();
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>res;
        vector<int>temp;
        int idx;
        int sum;
        fun(candidates,n,0,0,target,temp,res);
        return res;
    }
};