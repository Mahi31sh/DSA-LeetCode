class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int totalsum=0;
        int n =nums.size();
        for(int i =0;i<nums.size();i++){
            totalsum+=nums[i];
        }
        if(totalsum<abs(target))return false;
        int pos=(target+totalsum)/2;
        
        if((totalsum+target)%2!=0)return false;

        vector<vector<int>>dp(n+1,vector<int>(pos+1,-1));
        for(int i =0;i<=pos;i++){
            dp[n][i]=0;
        }
        dp[n][0]=1;
        for(int i =n-1;i>=0;i--){
            for(int j=0;j<=pos;j++){
                if(nums[i]>j)dp[i][j]=dp[i+1][j];
                else{
                    dp[i][j]=dp[i+1][j-nums[i]]+dp[i+1][j];
                }
            }
        }
        return dp[0][pos];
    }
};