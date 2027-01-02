class Solution {
public:
    int checkPalindrome(string s,int i ,int j){
        int cnt =0;
        while(i>=0 && j<s.length() && s[i]==s[j]){
           cnt++;
           i--;
           j++;
        }
        return cnt;
    }

    int countSubstrings(string s) {
        int count =0;

        for( int centre = 0;centre<s.length();centre++){
            int i =centre;
            int j = centre;
            int oddPalindromeCount = checkPalindrome(s,i,j);

            i=centre;
            j=centre+1;
           int evenPalindromeCount = checkPalindrome(s,i,j);

           count =count + oddPalindromeCount +evenPalindromeCount;
        }
        return count;
    }
};