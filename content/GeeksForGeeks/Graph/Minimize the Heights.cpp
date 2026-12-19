class Solution {
  public:
    int getMinDiff(vector<int> &arr, int k) {
       int n = arr.size();
       
       sort(arr.begin(),arr.end());
       
       //O(n logn )
       //space -> O(1)
       int ans = arr[n-1] - arr[0];
       
       int mini=0,maxi = 0;
       
       for(int i=0;i<n-1;i++){
           
           if(arr[i+1] - k < 0) continue;
           
           mini = min(arr[0] + k,arr[i+1] - k);
           maxi = max(arr[n-1] - k,arr[i] + k);
           
           ans = min(ans,maxi - mini);
       }
       
       return ans;
    }
};
