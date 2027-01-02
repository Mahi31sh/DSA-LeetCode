class Solution {
public:
    int func(vector<int>& nums,int n, int i, int k,vector<vector<int>>&dp){
        if(k==0)return 0;
        if(i==n)return 0;
        
        if(dp[i][k]!=-1)return dp[i][k];
        if(k%2==0){
            int c1=func(nums,n,i+1,k-1,dp)-nums[i];
            int c2=func(nums,n,i+1,k,dp);
            return dp[i][k]= max(c1,c2);
        }
        else{
            int c1= func(nums,n,i+1,k-1,dp)+nums[i];
            int c2=func(nums,n,i+1,k,dp);
            return dp[i][k]= max(c1,c2);
        }
        return 0;
    }   
        
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int i =0;

        int k =4;
        vector<vector<int>>dp(n+1,vector<int>(k+1,-1));
        return func(prices,n,0,4,dp);
    }
};