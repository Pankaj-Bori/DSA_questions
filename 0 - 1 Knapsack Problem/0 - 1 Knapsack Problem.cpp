class Solution {
  public:
    int fun(vector<int>&val,vector<int>&wt,int n,int i,int w, vector<vector<int>>&dp){
        if(i==n){
            return 0;
        }
        if(dp[i][w]!=-1){
            return dp[i][w];
        }
        if(wt[i]>w){
            return dp[i][w]=fun(val,wt,n,i+1,w,dp);
        }
        int yes=val[i]+fun(val,wt,n,i+1,w-wt[i],dp);
        int no=fun(val,wt,n,i+1,w,dp);
        return dp[i][w]=max(yes,no);
    }
    int knapsack(int w, vector<int> &val, vector<int> &wt) {
        // code here
        int n=val.size();
        vector<vector<int>>dp(n,vector<int>(w+1,-1));
        return fun(val,wt,n,0,w,dp);
    }
};
