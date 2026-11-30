class Solution {
  public:
    int mod = 1e9 + 7;
    
    int dfs(int node,vector<vector<int>>& adj,int v,vector<int>& dp){
        ///base case
        if(node == v) return 1;
        
        if(dp[node] != -1){
            return dp[node] % mod;
        }
        
        int ans = 0;
        
        for(auto &nbr : adj[node]){
            int value = dfs(nbr,adj,v,dp);
            ans = (ans + value) % mod;
        }
        
        return dp[node] = ans;
    }
    
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        int n = adj.size();
        
        vector<int> dp(n,-1);
        int ans = dfs(u,adj,v,dp) % mod;
        
        return ans % mod;
    }
};
