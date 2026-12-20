/* Structure of a Binary Tree node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  private:
    bool isChild(Node* root) {
        return !root->left && !root->right;
    }
  
    vector<int> leftVisit(Node* root) {
        vector<int> left;
        while(root) {
            if(!isChild(root))
                left.push_back(root->data);
            if(root->left) root = root->left;
            else root = root->right;
        }
        return left;
    }
    
    vector<int> rightVisit(Node* root) {
        vector<int> right;
        while(root) {
            if(!isChild(root))
                right.push_back(root->data);
            if(root->right) root = root->right;
            else root = root->left;
        }
        reverse(right.begin(), right.end());
        return right;
    }
    
    vector<int> visitChild(Node* root) {
        vector<int> child;
        stack<Node*> st;
        st.push(root);
        while(!st.empty()) {
            Node* node = st.top();
            st.pop();
            if(isChild(node)) child.push_back(node->data);
            if(node->right) st.push(node->right);
            if(node->left) st.push(node->left);
        }
        return child;
    }
    
    
  public:
    vector<int> boundaryTraversal(Node *root) {
        // code here
        vector<int> ans;
        ans.push_back(root->data);
        if(isChild(root)) return ans;
        vector<int> left = leftVisit(root->left);
        vector<int> right = rightVisit(root->right);
        vector<int> child = visitChild(root);
        ans.insert(ans.end(), left.begin(), left.end());
        ans.insert(ans.end(), child.begin(), child.end());
        ans.insert(ans.end(), right.begin(), right.end());
        return ans;
    }
};