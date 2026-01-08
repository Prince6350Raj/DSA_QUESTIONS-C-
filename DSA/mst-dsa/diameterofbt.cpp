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
    int diameter = 0;

    int height(TreeNode* root) {
        if (!root) return 0;
        int lh = height(root->left);
        int rh = height(root->right);
        // diameter = max(diameter, lh + rh); // update diameter at this node
        // return 1 + max(lh, rh);           // return height

        if (lh + rh > diameter)
            diameter = lh + rh;

        // Replace max(lh, rh)
        int greater;
        if (lh > rh)
            greater = lh;
        else
            greater = rh;

        return 1 + greater;
    }

    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return diameter;
    }
};

int main() {
    /*
           1
         /   \
        2     3
       / \     
      4   5   
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;
    cout << "Diameter of the tree: " << obj.diameterOfBinaryTree(root) << endl;
    return 0;
}
