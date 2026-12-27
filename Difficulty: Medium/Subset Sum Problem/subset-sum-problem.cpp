class Solution {
  private:
    bool isSubsetSum(int idx, int pendingSum, int n, vector<int> &arr, vector<vector<int>> &dp) {
        if(idx == n) {
            if(pendingSum == 0) return true;
            return false;
        }
        if(dp[idx][pendingSum] != -1) return dp[idx][pendingSum];
        bool take = false;
        if(arr[idx] <= pendingSum) {
            take = isSubsetSum(idx+1, pendingSum - arr[idx], n, arr, dp);
        }
        bool notTake = isSubsetSum(idx+1, pendingSum, n, arr, dp);
        return dp[idx][pendingSum] = (take || notTake);
    }
    
  public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n = arr.size();
        vector<vector<int>> dp(n, vector<int>(sum+1, -1));
        return isSubsetSum(0, sum, n, arr, dp);
    }
};

class Solution_Recursion {
  private:
    bool isSubsetSum(int idx, int pendingSum, int n, vector<int> &arr) {
        if(idx == n) {
            if(pendingSum == 0) return true;
            return false;
        }
        bool take = false;
        if(arr[idx] <= pendingSum) {
            take = isSubsetSum(idx+1, pendingSum - arr[idx], n, arr);
        }
        bool notTake = isSubsetSum(idx+1, pendingSum, n, arr);
        return (take || notTake);
    }
    
  public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n = arr.size();
        return isSubsetSum(0, sum, n, arr);
    }
};