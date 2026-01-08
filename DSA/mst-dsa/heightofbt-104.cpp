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
    int height(TreeNode* root) {
        // if (!root) return 0; // base case: empty tree has height 0
        if(root==NULL)return 0;
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        
        // return 1 + max(leftHeight, rightHeight);
        
        int greater;
        if (leftHeight > rightHeight)
            greater = leftHeight;
        else
            greater = rightHeight;

        return 1 + greater;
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
    cout << "Height of the tree: " << obj.height(root) << endl;
    return 0;
}
