class Solution {
public:
    int func(vector<int>&nums, int n, int i , int free, vector<vector<int>>&dp){
        if(i==n)return 0;
        if(dp[i][free]!=-1)return dp[i][free];
        if(free==0)return func(nums,n,i+1,1,dp);

        int a1=nums[i]+func(nums,n,i+1,0,dp);
        int a2=func(nums,n,i+1,1,dp);
        return dp[i][free]=max(a1,a2);
    }

    int rob(vector<int>& nums) {
        int n =nums.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));
        int i =0;
        int a1=nums[i]+func(nums,n,i+1,0,dp);
        int a2= func(nums,n,i+1,1,dp);

        return max(a1,a2);
    }
};