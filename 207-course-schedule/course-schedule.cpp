class Solution {
public:
    vector<vector<int>> adj;
    vector<int> visited;
    bool dfs(int node,int par=-1){
       
        visited[node]=1;
        
        for(auto child:adj[node]){
            if(visited[child]==1){
                 return false;
            }
            if(visited[child]==0){
                if(!dfs(child)){
                    return false;
                }
            }
        }
        visited[node]=2;
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& a) {
         adj.assign(numCourses,vector<int>());
         visited.assign(numCourses,0);
         int n=a.size();
         for(int i=0;i<n;i++){
             int u=a[i][0];
             int v=a[i][1];
             adj[v].push_back(u);
         }
         for(int i=0;i<numCourses;i++){
            if(visited[i]==0){
                if(!dfs(i)){
                    return false;
                }
            }
         }
         return true;
    }
};