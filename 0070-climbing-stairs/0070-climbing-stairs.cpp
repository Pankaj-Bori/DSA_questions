class Solution {
public:
    unordered_map<int,int>dp;
    int fun(int i,int n){
        if(i==n){
            return 1;
        }
        if(i>n){
            return 0;
        }
        if(dp.find(i)!=dp.end()){
            return dp[i];
        }
        int s1=fun(i+1,n);
        int s2=fun(i+2,n);
        dp[i]=s1+s2;
        return s1+s2;
    }
    int climbStairs(int n) {
        return fun(0,n);
    }
};