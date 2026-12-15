class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        int l=0,r=0,mlen=INT_MAX,SIdx=-1;
        int hash[256]={0};
        for( int i=0;i<m;i++){
            hash[t[i]]++;
        }
        int cnt =0;
        while(r<n){
            if(hash[s[r]]>0) cnt= cnt+1;
            hash[s[r]]--;

            while(cnt ==m){
                if((r-l+1)<mlen){
                    mlen =r-l+1;
                    SIdx=l;
                }
                hash[s[l]]++;
                if(hash[s[l]]>0) cnt = cnt-1;
                l++;
            }
            r=r+1;
        }
        return SIdx==-1?"":s.substr(SIdx,mlen);
    }
};