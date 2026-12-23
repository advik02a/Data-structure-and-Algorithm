class Solution {
public:
    int dp[71][4901];
    int solve(vector<vector<int>>& mat, int &target,int sum,int row){
         if(row == mat.size()){
            return abs(target-sum);
         }
         if(dp[row][sum] != -1) {
            return dp[row][sum];
        }
         int ans =INT_MAX;
         for( int col=0;col<mat[row].size();col++){
           int reAns = solve(mat,target,sum+mat[row][col],row+1);
           ans = min(reAns,ans);
         }
         return dp[row][sum]=ans;
    }



    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        int sum =0,row=0;
          memset(dp, -1, sizeof(dp));
        return solve(mat,target,sum,row);
    }
};