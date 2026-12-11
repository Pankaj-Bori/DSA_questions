class Solution {
public:
    int gcd(int a,int b){
        if(b==0){
            return a;
        }
        return gcd(b,a%b);
    }
    int findGCD(vector<int>& nums) {
        int n=nums.size();
        int mn=INT_MAX;
        int mx=INT_MIN;
        for(int num:nums){
            mn=min(mn,num);
            mx=max(mx,num);
        }
        return gcd(mn,mx);
    }
};