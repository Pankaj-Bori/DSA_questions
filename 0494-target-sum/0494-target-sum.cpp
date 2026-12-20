class Solution {
public:
    int fun(vector<int>&nums,int n,int i,int target,vector<vector<int>>&dp){
        if(i==n){
            if(target==0){
                return 1;
            }
            return 0;
        }
        if(dp[i][target]!=-1){
            return dp[i][target];
        }
        if(nums[i]>target){
            return dp[i][target]=fun(nums,n,i+1,target,dp);
        }
        int yes=fun(nums,n,i+1,target-nums[i],dp);
        int no=fun(nums,n,i+1,target,dp);
        return dp[i][target]=yes+no;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int pos=0;
        int neg=0;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                pos+=1;
            }else{
                neg+=1;
            }
        }
        int totalsum=0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        int sum=(totalsum+target)/2; //positive intiger
        if(abs(target)>totalsum || (totalsum+target)%2!=0){
            return 0;
        }
        vector<vector<int>>dp(n+1,vector<int>(sum+1,-1));
        return fun(nums,n,0,sum,dp);
    }
};