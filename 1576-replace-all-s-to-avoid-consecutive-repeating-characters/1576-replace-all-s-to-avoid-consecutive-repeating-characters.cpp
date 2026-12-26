class Solution {
public:
    string modifyString(string s) {
        int n = s.length();
        for(int i=0;i<s.length();i++){
            if(s[i]=='?'){
             for( char j='a';j<='z';j++){
                if((i==0 || s[i-1]!=j) && (i==n-1 || s[i+1]!=j)){
                    s[i]=j;
                    break;
                }
                
             }
            }
        }
        return s;
    }
};