class Solution {
public:
    void fun(vector<int>&candidates,int n,int idx,int sum,int target,vector<int>&temp,vector<vector<int>>&res){
        if(idx==n){
            if(sum==target){
                res.push_back(temp);
            }
            return;
        }
        fun(candidates,n,idx+1,sum,target,temp,res);
        if(sum+candidates[idx]<=target){
            temp.push_back(candidates[idx]);
            sum+=candidates[idx];
            fun(candidates,n,idx,sum,target,temp,res);
            temp.pop_back();
            sum-=candidates[idx];
        }
        //fun(candidates,n,idx+1,sum,target,temp,res);
        return;
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
      int n= candidates.size();  
      vector<vector<int>>res;
      vector<int>temp;
      int idx=0;
      int sum=0;
      fun(candidates,n,idx,sum,target,temp,res);
      return res;
    }
};