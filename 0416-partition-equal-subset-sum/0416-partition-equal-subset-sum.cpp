class Solution {
public:
     int dp[201][10001];
    bool solve(vector<int>& nums,int target,int i){
      //base cases
      if(target <0 || i == nums.size()) return false;
      if(target==0) return true;

      if(dp[i][target] != -1){
        return dp[i][target];
      }


      bool inc = solve(nums,target-nums[i],i+1);
      bool exc= solve(nums,target,i+1);

      return dp[i][target] = inc || exc ;

    }


    bool canPartition(vector<int>& nums) {

        int sum = accumulate(nums.begin(),nums.end(),0);
        if((sum%2) != 0) return false;
        int target = sum>>1;

         memset(dp,-1,sizeof(dp));
        return solve(nums,target,0);

    }
};