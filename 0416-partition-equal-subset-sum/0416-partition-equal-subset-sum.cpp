class Solution {
public:
    int fun(vector<int>&nums,int n,int i,int target,vector<vector<int>>&dp){
        if(target==0){
            return 1;
        }
        if(i==n){
            return 0;
        }
        if(dp[i][target]!=-1){
            return dp[i][target];
        }
        int yes=0;
        if(nums[i]<=target){
            yes=fun(nums,n,i+1,target-nums[i],dp);
        }
        int no=fun(nums,n,i+1,target,dp);
        return dp[i][target]=(yes ||no);
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        if(sum%2!=0){
            return false;
        }
        int target=sum/2;
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        return fun(nums,n,0,target,dp);
    }
};