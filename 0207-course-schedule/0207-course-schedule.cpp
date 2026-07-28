class Solution {
    private: 
    bool dfsCheck(int node, vector<vector<int>>& graph,vector<int> &vis,vector<int> &pathVis){
        vis[node]=1;
        pathVis[node]=1;

     for(auto it: graph[node]){
           if(!vis[it]){
             if(dfsCheck(it,graph,vis,pathVis)== true){
                return true;
             }
           }else if(pathVis[it]){
              return true;
           }
     }

       pathVis[node]=0;
       return false;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<vector<int>> graph(numCourses);

        for(auto &it:prerequisites ){
            graph[it[1]].push_back(it[0]);
        }

        vector<int> vis(numCourses,0);
        vector<int> pathVis(numCourses,0);

        for(int i =0;i< numCourses;i++){
            if(!vis[i]){
                if(dfsCheck(i,graph,vis,pathVis)){
                    return false;
                }
            }
        }
        return true;
    }
};