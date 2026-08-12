class Solution {
public:

   int solveByRecursion(vector<int>& coins, int amount){
          int n = coins.size();
          if(amount ==0){
            return 0;
          }
          int  mini = INT_MAX;
          for(int i=0;i<n;i++){
             if(coins[i]<=amount){
                   int recursionKaAns = solveByRecursion(coins,amount-coins[i]);
                   if(recursionKaAns != INT_MAX){
                    mini = min(mini,1+recursionKaAns);
                   }
             }
          }
          return mini;
   }
//REC+ MEM

   int solveByRecMem(vector<int>& coins, int amount,vector<int> &dp){
          int n = coins.size();
          if(amount ==0){
            return 0;
          }
          if(dp[amount] != -1){
            return dp[amount];
          }
          int  mini = INT_MAX;
          for(int i=0;i<n;i++){
             if(coins[i]<=amount){
                   int recursionKaAns = solveByRecMem(coins,amount-coins[i],dp);
                   if(recursionKaAns != INT_MAX){
                    mini = min(mini,1+recursionKaAns);
                   }
             }
          }
          dp[amount] = mini;
          return mini;
   }



    int coinChange(vector<int>& coins, int amount) {
        int n = amount;
        vector<int> dp(n+1,-1);
    int ans = solveByRecMem(coins,amount,dp);
       if(ans == INT_MAX){
        return -1;
       }
       return ans;
    }
};