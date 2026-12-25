class Solution {
  public:
    bool isKSortedArray(vector<int>& arr, int k) {
        // code here.
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        for(int i=0; i<arr.size(); i++) {
            pq.push({arr[i], i});
        }
        for(int i=0; i<arr.size(); i++) {
            int idx = pq.top().second;
            pq.pop();
            if(abs(i-idx) > k) return false;
        }
        return true;
    }
};