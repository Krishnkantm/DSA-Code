class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
       int n = adj.size();
       
       vector<bool> visited(n,false);
       vector<int> parent(n,-1);
       
       for(int i=0;i<n;i++){
           
           if(!visited[i]){
               queue<int> q;
               
               q.push(i);
               visited[i] = true;
               
               //bfs
               
               while(!q.empty()){
                   int node = q.front(); q.pop();
                   
                   //nbr 
                   for(auto &nbr : adj[node]){
                       
                       if(!visited[nbr]){
                           visited[nbr] = true;
                           parent[nbr] = node;
                           q.push(nbr);
                       }
                       else if(visited[nbr] && nbr != parent[node]){
                           return true;
                       }
                   }
               }
           }
       }
         return false;
    }
};
