class Solution {
  private:
    int countPartitions(int idx, int pendingSum, int n, vector<int> &arr, vector<vector<int>> &dp) {
        if(idx == n) {
            if(pendingSum == 0) return 1;
            return 0;
        }
        if(dp[idx][pendingSum] != -1) return dp[idx][pendingSum];
        int take = 0;
        if(arr[idx] <= pendingSum) {
            take = countPartitions(idx+1, pendingSum - arr[idx], n, arr, dp);
        }
        int notTake = countPartitions(idx+1, pendingSum, n, arr, dp);
        return dp[idx][pendingSum] = (take + notTake);
    }
    
  public:
    int countPartitions(vector<int>& arr, int diff) {
        // Code here
        int sum = accumulate(arr.begin(), arr.end(), 0);
        sum += diff;
        if(sum % 2 != 0) return 0;
        sum /= 2;
        int n = arr.size();
        vector<vector<int>> dp(n, vector<int>(sum+1, -1));
        return countPartitions(0, sum, n, arr, dp);
    }
};

class Solution_Recursion {
  private:
    int countPartitions(int idx, int pendingSum, int n, vector<int> &arr) {
        if(idx == n) {
            if(pendingSum == 0) return 1;
            return 0;
        }
        int take = 0;
        if(arr[idx] <= pendingSum) {
            take = countPartitions(idx+1, pendingSum - arr[idx], n, arr);
        }
        int notTake = countPartitions(idx+1, pendingSum, n, arr);
        return take + notTake;
    }
    
  public:
    int countPartitions(vector<int>& arr, int diff) {
        // Code here
        int sum = accumulate(arr.begin(), arr.end(), 0);
        sum += diff;
        if(sum % 2 != 0) return 0;
        sum /= 2;
        int n = arr.size();
        return countPartitions(0, sum, n, arr);
    }
};