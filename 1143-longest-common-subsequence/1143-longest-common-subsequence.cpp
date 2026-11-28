class Solution {
    // int fun(string& text1, string& text2,int n,int m,int i,int j,vector<vector<int>>& dp){
    //     if(i==n || j==m)
    //         return 0;
        
    //     if(dp[i][j] != -1)
    //         return dp[i][j];

    //     if(text1[i]==text2[j]){
    //         return dp[i][j] = 1+fun(text1,text2,n,m,i+1,j+1,dp);
    //     }

    //     int c1 = fun(text1,text2,n,m,i+1,j,dp);
    //     int c2 = fun(text1,text2,n,m,i,j+1,dp);

    //     return dp[i][j] = max(c1,c2);
    // }
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.length();
        int m = text2.length();

        vector<vector<int>> dp(n+1,vector<int>(m+1));

        // int ans = fun(text1,text2,n,m,0,0,dp);

        for(int i=0;i<n;i++)
            dp[i][m] = 0;
        for(int j=0;j<m;j++)
            dp[n][j] = 0;

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                //if match
                if(text1[i] == text2[j])
                    dp[i][j] = 1+dp[i+1][j+1];
                //not match
                else
                dp[i][j] = max(dp[i][j+1] , dp[i+1][j]);
            }
        }

        return dp[0][0];
    }
};