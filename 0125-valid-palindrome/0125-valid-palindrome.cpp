class Solution {
public:
    bool isAlpha(char c){
        if((c>='0'&& c<='9') || tolower(c)>='a'&& tolower(c)<='z'){
           return true;
        }
        return false;
    }

    bool isPalindrome(string s) {
        int st =0;
        int en= s.size()-1;
        while(st<en){
            if(!isAlpha(s[st])){
                st++;
                continue;
            }
              if(!isAlpha(s[en])){
                en--;
                continue;
            }
            if(tolower(s[st])!=tolower(s[en])){
               return false;
            }
             st++;
             en--;
          
        }
        return true;
    }
};