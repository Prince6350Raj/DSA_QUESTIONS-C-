#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    bool isMirror(TreeNode* leftNode, TreeNode* rightNode) {
        if (!leftNode && !rightNode) return true;      // both null → symmetric
        if (!leftNode || !rightNode) return false;     // one null → not symmetric
        if (leftNode->val != rightNode->val) return false; // values differ

        // check outer and inner mirror parts
        return isMirror(leftNode->left, rightNode->right) &&
               isMirror(leftNode->right, rightNode->left);
    }

    bool isSymmetric(TreeNode* root) {
        if (!root) return true; // empty tree is symmetric
        return isMirror(root->left, root->right);
    }
};

int main() {
    // Create a symmetric tree
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(3);

    Solution obj;
    cout << (obj.isSymmetric(root) ? "Tree is symmetric" : "Tree is not symmetric");
    return 0;
}
