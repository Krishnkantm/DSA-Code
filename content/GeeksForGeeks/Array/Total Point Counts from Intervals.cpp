class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        vector<int> v(n,0);
        
        // O(n)
        //O(n)
        for(int i=0;i<intervals.size();i++){
            int left = intervals[i][0];
            int right = intervals[i][1];
            int value = intervals[i][2];
            
            v[left] += value;
            
            if(right+1 <n ){
                v[right+1] -= value;
            }
        }
        
        for(int i=1;i<n;i++){
            v[i] += v[i-1];
        }
        
        return v;
    }
};
