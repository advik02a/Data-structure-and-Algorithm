class Solution {
public:
    void solve(string &s,int l,int r){
        char a;
        if(l>r) return;
        a=s[l];
        s[l]=s[r];
        s[r]=a;
        solve(s,l+1,r-1);
     }

    string reverseStr(string s, int k) {
       int n = s.size();
       int l=0,r;
       for(int i =0;i<n;i=i+2*k){
       r = min(i + k - 1, n - 1);
        solve(s,i,r);
       }
       
       return s;
    }
};