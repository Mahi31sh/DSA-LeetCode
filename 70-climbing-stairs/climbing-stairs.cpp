class Solution {
public:

    unordered_map<int,int>dp;

    int func(int n,unordered_map<int,int>&dp){
        if(n==1)return 1;
        if(n==0)return 1;
        if(dp.find(n)!=dp.end()){
            return dp[n];
        }

        int a1= func(n-1,dp);
        int a2= func(n-2,dp);
        int ans=a1+a2;
        dp[n]=ans;
        return ans;
    }
    
    int climbStairs(int n) {
        int ans=func(n,dp);
        return ans;
        
    }
};