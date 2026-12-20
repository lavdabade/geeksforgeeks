/* 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<int> topView(Node *root) {
        // code here
        map<int, int> mp;
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        vector<int> ans;
        while(!q.empty()) {
            Node* node = q.front().first;
            int vertical = q.front().second;
            q.pop();
            if(mp.find(vertical) == mp.end()) {
                mp[vertical] = node->data;
            }
            if(node->left) q.push({node->left, vertical-1});
            if(node->right) q.push({node->right, vertical+1});
        }
        for(auto it: mp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};