/*
Definition for Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> bottomView(Node *root) {
        // code here
        vector<int> ans;
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        map<int, int> mp;
        while(!q.empty()) {
            Node* node = q.front().first;
            int vertical = q.front().second;
            q.pop();
            mp[vertical] = node->data;
            if(node->left) q.push({node->left, vertical-1});
            if(node->right) q.push({node->right, vertical+1});
        }
        for(auto it: mp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};