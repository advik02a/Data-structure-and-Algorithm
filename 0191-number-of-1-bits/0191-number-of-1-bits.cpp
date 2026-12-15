class Solution {
public:
    int hammingWeight(int n) {
        int cnt=0;
        while(n>0){
            int rem=n%2;
            if(rem==1) cnt= cnt+1;
             n = n/2;
        }
        return cnt;
    }
};