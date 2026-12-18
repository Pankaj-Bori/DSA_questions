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


// using tabulation

// class Solution {
//   public:
//     int knapsack(int w, vector<int> &val, vector<int> &wt) {
//         // code here
//         int n=val.size();
//         vector<vector<int>>dp(n+1,vector<int>(w+1));
//         for(int j=0;j<w+1;j++){
//             dp[n][j]=0;
//         }
//         for(int i=n-1;i>=0;i--){
//             for(int j=0;j<w+1;j++){
//                 if(j<wt[i]){
//                     dp[i][j]=dp[i+1][j];
//                 }else{
//                     dp[i][j]=max(val[i]+dp[i+1][j-wt[i]],dp[i+1][j]);
//                 }
//             }
//         }
//         return dp[0][w];
//     }
// };
