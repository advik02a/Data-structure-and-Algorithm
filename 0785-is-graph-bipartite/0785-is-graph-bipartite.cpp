class Solution {
    private: 
    bool check(int start,vector<vector<int>>& graph,int col[]){
         queue<int> q;
        q.push(start);
        int n = graph.size();
        
        col[start] =0;
        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(auto it: graph[node]){
                if(col[it] ==-1){
                    col[it]= !col[node];
                    q.push(it);
                }else if(col[it]== col[node]){
                    return false;
                }
            }
        }
        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
      int col[n];
        for(int i=0;i<n;i++){
            col[i]=-1;
        }
        for(int i =0;i<n ;i++){
            if(col[i]== -1){
             if(check(i,graph,col) == false){
                return false;
             }
            }
        }
   return true;
    }
};