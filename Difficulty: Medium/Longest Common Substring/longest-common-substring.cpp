class Solution {
  public:
    int longCommSubstr(string& s1, string& s2) {
        // code here
        int ans = 0;
        int n1 = s1.size();
        int n2 = s2.size();
        vector<vector<int>> dp(n1+1, vector<int>(n2+1, 0));
        for(int i1=n1-1; i1>=0; i1--) {
            for(int i2=n2-1; i2>=0; i2--) {
                if(s1[i1] == s2[i2]) {
                    dp[i1][i2] = 1 + dp[i1+1][i2+1];
                    ans = max(ans, dp[i1][i2]);
                }
            }
        }
        return ans;
    }
};