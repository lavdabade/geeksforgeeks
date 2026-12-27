class Solution {
  private:
    int knapsack(int idx, int w, int n, vector<int> &val, vector<int> &wt, vector<vector<int>> &dp) {
        if(idx == n) return 0;
        if(dp[idx][w] != -1) return dp[idx][w];
        int take = 0;
        if(wt[idx] <= w) {
            take = val[idx] + knapsack(idx+1, w-wt[idx], n, val, wt, dp);
        }
        int notTake = knapsack(idx+1, w, n, val, wt, dp);
        return dp[idx][w] = max(take, notTake);
    }
    
  public:
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        int n = val.size();
        vector<vector<int>> dp(n, vector<int>(W+1, -1));
        return knapsack(0, W, n, val, wt, dp);
    }
};

class Solution_Recursion {
  private:
    int knapsack(int idx, int w, int n, vector<int> &val, vector<int> &wt) {
        if(idx == n) return 0;
        int take = 0;
        if(wt[idx] <= w) {
            take = val[idx] + knapsack(idx+1, w-wt[idx], n, val, wt);
        }
        int notTake = knapsack(idx+1, w, n, val, wt);
        return max(take, notTake);
    }
    
  public:
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        int n = val.size();
        return knapsack(0, W, n, val, wt);
    }
};