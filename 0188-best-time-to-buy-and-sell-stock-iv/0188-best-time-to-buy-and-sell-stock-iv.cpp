class Solution {
public:
     int fun(vector<int>& prices,int n,int i,int k,vector<vector<int>>& dp){
        if(i==n){
            return 0;
        }
        if(dp[i][k] != -1){
            return dp[i][k];
        }
        if(k==0){
            return dp[i][k] = 0; //no choice
        }
        if(k%2==0){
            int c1 = fun(prices,n,i+1,k-1,dp) - prices[i]; //buy
            int c2 = fun(prices,n,i+1,k,dp); //no buy
            return dp[i][k] = max(c1,c2);
        }
        else{
            int c1 = fun(prices,n,i+1,k-1,dp) + prices[i]; //sell
            int c2 = fun(prices,n,i+1,k,dp); //no sell
            return dp[i][k] = max(c1,c2);
        }
    }
    int maxProfit(int t,vector<int>& prices) {
         int n = prices.size();
         int k = 2*t;
        vector<vector<int>> dp(n+1,vector<int>(k+1,-1));
        int ans = fun(prices,n,0,k,dp);

        return ans;
    }
};