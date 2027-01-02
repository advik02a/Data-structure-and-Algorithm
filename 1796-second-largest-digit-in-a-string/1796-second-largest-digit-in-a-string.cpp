class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int maxi =-1;
        int Smaxi=-1;
        for(int i=0;i<n;i++){
            char ch= s[i];
            if(isdigit(ch)){
                int num = ch -'0';
                if(num>maxi){
                    Smaxi=maxi;
                    maxi=num;
                }
                else if(num <maxi && num >Smaxi){
                    Smaxi=num;
                }
            }
        }
        return Smaxi;
    }
};