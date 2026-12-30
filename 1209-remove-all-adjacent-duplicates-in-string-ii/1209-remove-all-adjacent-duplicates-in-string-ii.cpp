class Solution {
public:
    string removeDuplicates(string s, int k) { 
        string ans ="";
        vector<int> cnt;

        for( int i =0;i<s.length();i++){
            char ch = s[i];
            if(ans.empty()){
                ans.push_back(ch);
                cnt.push_back(1);
            }
            else if(ans.back()!=ch){
                ans.push_back(ch);
                cnt.push_back(1);
            }else{
                ans.push_back(ch);
                cnt.back()++;
            }

            if(cnt.back()==k){
                for(int j=0;j<k;j++){
                    ans.pop_back();
                }
            
                cnt.pop_back();
            }
        }
 return ans;
        
    
    }
};