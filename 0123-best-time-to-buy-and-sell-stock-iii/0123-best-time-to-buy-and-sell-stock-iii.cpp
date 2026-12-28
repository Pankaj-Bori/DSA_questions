class Solution {
public:
    // int fun(vector<int>& prices,int n, int i, int k,vector<vector<int>>&dp){
    //     if(i==n|| k==0){
    //         return 0;
    //     }
    //     if(dp[i][k]!=-1){
    //         return dp[i][k];
    //     }
    //     if(k%2==0){
    //         int c1=fun(prices,n,i+1,k-1,dp)-prices[i];
    //         int c2=fun(prices,n,i+1,k,dp);
    //         return dp[i][k]=max(c1,c2);
    //     }else{
    //         int c1=fun(prices,n,i+1,k-1,dp)+prices[i];
    //         int c2=fun(prices,n,i+1,k,dp);
    //         return dp[i][k]=max(c1,c2);
    //     }
    // }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int k=4 ;//2 transaction buy sell buy sell
        vector<vector<int>>dp(n+1,vector<int>(k+1,-1)); 
       // return fun(prices,n,0,4,dp);
       for(int j=0;j<=k;j++){
        dp[n][j]=0;
       }
       for(int i=0;i<=n;i++){
        dp[i][0]=0;
       }
       for(int i=n-1;i>=0;i--){
        for(int j=1;j<=k;j++){
            if(j%2==0){
                dp[i][j]=max(dp[i+1][j-1]-prices[i],dp[i+1][j]);
            }else{
                dp[i][j]=max(dp[i+1][j-1]+prices[i],dp[i+1][j]);
            }
        }
       }
       return dp[0][4];
    }
};