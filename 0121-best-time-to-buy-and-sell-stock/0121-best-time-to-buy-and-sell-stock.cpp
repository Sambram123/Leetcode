class Solution {
public:
    // int fun(vector<int>& prices,int n,int i,int k,vector<vector<int>>& dp){
    //     if(i==n){
    //         return 0;
    //     }
    //     if(dp[i][k] != -1){
    //         return dp[i][k];
    //     }
    //     if(k==2){
    //         int c1 = fun(prices,n,i+1,k-1,dp) - prices[i];
    //         int c2 = fun(prices,n,i+1,k,dp);
    //         return dp[i][k] = max(c1,c2);
    //     }
    //     if(k==1){
    //         int c1 = fun(prices,n,i+1,k-1,dp) + prices[i];
    //         int c2 = fun(prices,n,i+1,k,dp);
    //         return dp[i][k] = max(c1,c2);
    //     }

    //     return dp[i][k] = 0;

    // }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n+1,vector<int>(3,-1));
        // int ans = fun(prices,n,0,2,dp);

        for(int i=0;i<3;i++)
            dp[n][i] = 0;
        for(int j=0;j<n;j++)
            dp[j][0] = 0;

        for(int i=n-1;i>=0;i--){
            for(int k=1;k<=3;k++){
                if(k==2)
                    dp[i][k] = max(dp[i+1][k-1] - prices[i],dp[i+1][k]);
                if(k==1)
                    dp[i][k] = max(dp[i+1][k-1] + prices[i],dp[i+1][k]);
            }
        }
        return dp[0][2];
    }
};