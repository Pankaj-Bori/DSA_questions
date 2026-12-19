class Solution {
  public: 
    bool fun(vector<int>&arr,int n,int i,int sum,vector<vector<int>>&dp){
        if(i==n){
            if(sum==0){
                return true;
            }
            return false;
        }
        if(dp[i][sum]!=-1){
            return dp[i][sum];
        }
        if(arr[i]>sum){
            return dp[i][sum]=fun(arr,n,i+1,sum,dp);
        }
        int yes=fun(arr,n,i+1,sum-arr[i],dp);
        int no=fun(arr,n,i+1,sum,dp);
        return dp[i][sum]=yes || no;
    }
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n=arr.size();
        vector<vector<int>>dp(n+1,vector<int>(sum+1,-1));
        return fun(arr,n,0,sum,dp);
    }
};



// tabulation
// class Solution {
//   public:
//     bool isSubsetSum(vector<int>& arr, int sum) {
//         // code here
//         int n=arr.size();
//         vector<vector<int>>dp(n+1,vector<int>(sum+1,-1));
//         int i,j;  //j indicate sum
//         for(int j=0;j<=sum;j++){
//             dp[n][j]=false;
//         }
//         dp[n][0]=true;
//         for(int i=n-1;i>=0;i--){
//             for(int j=0;j<=sum;j++){
//                 if(arr[i]>j){
//                     dp[i][j]=dp[i+1][j];
//                 }else{
//                     dp[i][j]=dp[i+1][j-arr[i]] || dp[i+1][j];
//                 }
//             }
//         }
//         return dp[0][sum];
//     }
// };
