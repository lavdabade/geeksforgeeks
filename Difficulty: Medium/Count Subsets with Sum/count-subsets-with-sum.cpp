class Solution {
  private:
    int perfectSum(int idx, int pendingSum, int n, vector<int> &arr, vector<vector<int>> &dp) {
        if(idx == n) {
            if(pendingSum == 0) return 1;
            return 0;
        }
        if(dp[idx][pendingSum] != -1) return dp[idx][pendingSum];
        int take = 0;
        if(arr[idx] <= pendingSum) {
            take = perfectSum(idx+1, pendingSum - arr[idx], n, arr, dp);
        }
        int notTake = perfectSum(idx+1, pendingSum, n, arr, dp);
        return dp[idx][pendingSum] = take + notTake;
    }
    
  public:
    int perfectSum(vector<int>& arr, int target) {
        // code here
        int n = arr.size();
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));
        return perfectSum(0, target, n, arr, dp);
    }
};