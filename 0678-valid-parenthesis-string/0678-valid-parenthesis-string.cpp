class Solution {
public:
     int dp[101][101];
     bool valid(string s,int idx,int cnt){
        int n = s.size();
        if(cnt<0) return false;
        if(idx==n){
            return (cnt==0);
        }
        if(dp[idx][cnt]!=-1){
            return dp[idx][cnt];
        }

        if(s[idx]=='('){
            return dp[idx][cnt]= valid(s,idx+1,cnt+1);
        }
        if(s[idx]==')'){
            return dp[idx][cnt]= valid(s,idx+1,cnt-1);
        }
        return dp[idx][cnt]=(valid(s,idx+1,cnt+1)||valid(s,idx+1,cnt-1)||valid(s,idx+1,cnt));
     }
    bool checkValidString(string s) {
        memset(dp,-1,sizeof(dp));
        return valid(s,0,0);
    }
};