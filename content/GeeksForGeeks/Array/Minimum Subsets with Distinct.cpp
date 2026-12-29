class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        unordered_map<int,int> mp;
        
        for(auto &x : arr){
            mp[x]++;
        }
        
        int count = 0;
        
        for(auto &it : mp){
           count = max(count,it.second);
        }
        
        return count;
    }
};
