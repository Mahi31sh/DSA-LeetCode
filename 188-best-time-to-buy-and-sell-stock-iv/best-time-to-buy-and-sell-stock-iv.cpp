class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {   
        int n= prices.size();
        int m=k*2;
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        for(int i =0;i<=n;i++){
            dp[i][0]=0;
        }
        for(int j =0;j<=m;j++){
            dp[n][j]=0;
        }
        for(int i =n-1;i>=0;i--){
            for(int j =1;j<=m;j++){
                if(j%2==0){
                    dp[i][j]=max(dp[i+1][j-1]-prices[i],dp[i+1][j]);
                }
                else{
                    dp[i][j]=max(dp[i+1][j-1]+prices[i],dp[i+1][j]);
                }
            }
        }
        return dp[0][m];
    }
};