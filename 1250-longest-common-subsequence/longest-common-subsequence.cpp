class Solution {
public:
    int longestCommonSubsequence(string s1, string s2) {
        int n =s1.size();
        int m=s2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        for(int  a=0;a<n;a++){
            dp[a][m]=0;
        }
        for(int  a=0;a<m;a++){
            dp[n][a]=0;
        }

        for(int i =n-1;i>=0;i--){
            for(int j =m-1;j>=0;j--){
                if(s1[i]==s2[j])dp[i][j]=1+dp[i+1][j+1];
                else{
                    dp[i][j]=max(dp[i][j+1],dp[i+1][j]);
                }
            }
        }
        return dp[0][0];

    }
};