class Solution {
public:
    int func(vector<int>&nums, int n,int i, int prev,vector<vector<int>>&dp){
        if(i==n)return 0;
        if(dp[i][prev+1]!=-1)return dp[i][prev+1];
        else if(prev==-1 || nums[i]>nums[prev]){
            int c1=1+ func(nums,n,i+1,i,dp);
            int c2= func(nums,n,i+1,prev,dp);
            return dp[i][prev+1]=max(c1,c2);
        }
        else {
            return dp[i][prev+1]=func(nums,n,i+1,prev,dp);
        }

    }
    int lengthOfLIS(vector<int>& nums) {
        int prev=-1;
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        int ans= func(nums,n,0,prev,dp);
        return ans;
        
    }
};