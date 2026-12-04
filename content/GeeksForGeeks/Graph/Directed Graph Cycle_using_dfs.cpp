class Solution {
  public:
    bool dfs(int node,vector<vector<int>>& adj,vector<bool>& visited,vector<bool>& dfsVisited){
        visited[node] = true;
        dfsVisited[node] = true;
        
        //nbr
        for(auto &nbr : adj[node]){
            
            if(visited[nbr] && dfsVisited[nbr]){
                return true;
            }
            else{
                bool cycle = dfs(nbr,adj,visited,dfsVisited);
                
                if(cycle) return true;
            }
        }
        
        dfsVisited[node] = false;
        return false;
        
    }
    bool isCyclic(vector<vector<int>>& adj) {
       int n = adj.size();
       
       vector<bool> visited(n,false);
       vector<bool> dfsVisited(n,false);
       
       for(int i=0;i<n;i++){
           
           if(!visited[i]){
               
               bool cycle = dfs(i,adj,visited,dfsVisited);
               
               if(cycle) return true;
           }
       }
       
       return false;
    }
};
