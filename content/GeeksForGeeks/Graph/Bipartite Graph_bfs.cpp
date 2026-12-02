class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
       int n = adj.size();
       
       vector<int> colors(n,-1); // color 0, 1
       
       queue<pair<int,int>> q; // {node,color}
       
       q.push({0,0});
       colors[0] = 0;
       
       while(!q.empty()){
           int node = q.front().first;
           int node_color = q.front().second;
           
           q.pop();
           
           //nbr 
           for(auto &nbr : adj[node]){
               
               if(colors[nbr] == -1){
                   int newColor = (node_color == 0) ? 1 : 0;
                   colors[nbr] = newColor;
                   q.push({nbr,newColor});
               }
               else if(colors[nbr] == node_color){
                   return false;
               }
           }
       }
       return true;
    }
};
