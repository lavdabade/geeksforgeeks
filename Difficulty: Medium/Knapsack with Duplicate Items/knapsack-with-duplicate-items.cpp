class Solution {
  private:
    int knapSack(int idx, int w, int n, vector<int> &val, vector<int> &wt, vector<vector<int>> &dp) {
        if(idx == n) return 0;
        if(dp[idx][w] != -1) return dp[idx][w];
        int take = 0;
        if(wt[idx] <= w) {
            take = val[idx] + knapSack(idx, w-wt[idx], n, val, wt, dp);
        }
        int notTake = knapSack(idx+1, w, n, val, wt, dp);
        return dp[idx][w] = max(take, notTake);
    }
    
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n = val.size();
        vector<vector<int>> dp(n, vector<int>(capacity + 1, -1));
        return knapSack(0, capacity, n, val, wt, dp);
    }
};

class Solution_Recursion {
  private:
    int knapSack(int idx, int w, int n, vector<int> &val, vector<int> &wt) {
        if(idx == n) return 0;
        int take = 0;
        if(wt[idx] <= w) {
            take = val[idx] + knapSack(idx, w-wt[idx], n, val, wt);
        }
        int notTake = knapSack(idx+1, w, n, val, wt);
        return max(take, notTake);
    }
    
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n = val.size();
        return knapSack(0, capacity, n, val, wt);
    }
};