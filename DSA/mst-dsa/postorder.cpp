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
    vector<int> ans;

    void solve(TreeNode* root) {
        if (root == NULL)
            return;


        solve(root->left);   
        solve(root->right);  
        ans.push_back(root->val);
    }

    vector<int> postorderTraversal(TreeNode* root) {
        solve(root);
        return ans;
    }
};

int main() {

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;
    vector<int> result = obj.postorderTraversal(root);

    cout << "Postorder Traversal: ";
    for (int val : result)
        cout << val << " ";
    cout << endl;

    return 0;
}
