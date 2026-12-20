/* Structure of a Tree Node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    bool isSumProperty(Node *root) {
        // code here
        if(!root) return true;
        if(!root->left && !root->right) return true;
        int left = 0;
        if(root->left) left = root->left->data;
        int right = 0;
        if(root->right) right = root->right->data;
        if(left + right != root->data) return false;
        if(!isSumProperty(root->left)) return false;
        if(!isSumProperty(root->right)) return false;
        return true;
    }
};
