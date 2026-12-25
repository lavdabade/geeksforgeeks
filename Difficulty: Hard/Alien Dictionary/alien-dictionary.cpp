class Solution {
  public:
    string findOrder(vector<string> &words) {
        // code here
        vector<int> adj[26];
        vector<int> charVis(26, 0);
        for(auto it: words) {
            for(auto itt: it) {
                charVis[itt-'a'] = 1;
            }
        }
        vector<int> indegree(26, 0);
        for(int i=1; i<words.size(); i++) {
            if(words[i].size() < words[i-1].size()) {
                if(words[i-1].substr(0, words[i].size()) == words[i]) {
                    return "";
                }
            }
            for(int j=0; j<min(words[i].size(), words[i-1].size()); j++) {
                if(words[i][j] != words[i-1][j]) {
                    adj[words[i-1][j]-'a'].push_back(words[i][j]-'a');
                    indegree[words[i][j] - 'a']++;
                    break;
                }
            }
        }
        queue<int> q;
        int charCnt = 0;
        for(int i=0; i<26; i++) {
            if(charVis[i] == 1) charCnt++;
            if(indegree[i] == 0 && charVis[i] == 1) {
                q.push(i);
            }
        }
        string topo = "";
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            topo += (node + 'a');
            for(auto it: adj[node]) {
                if(--indegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        if(topo.size() != charCnt) return "";
        return topo;
    }
};