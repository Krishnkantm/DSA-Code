class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        
        if(x == 0){
            return 0;
        }
        
        int n = adj.size();
        
        vector<int> dist(n,INT_MAX);
        
        queue<pair<int,int>> q;
        q.push({x,0});
        
        dist[x] = 0;
        
        while(!q.empty()){
            int node = q.front().first;
            int curr_cost = q.front().second;
            
            q.pop();
            
            for(auto &nbr : adj[node]){
                
                if(dist[nbr] > curr_cost + 1){
                    dist[nbr] = curr_cost + 1;
                    q.push({nbr,curr_cost + 1});
                }
            }
        }
        
        if(dist[0] == INT_MAX) return -1;
        
        return dist[0];
    }
};
