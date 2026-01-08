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
    vector<int> leftSideView(TreeNode* root) {
        vector<int> ans;
        if (root == NULL) return ans;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int n = q.size();
            int i = 0;

            while (i < n) {
                TreeNode* node = q.front();
                q.pop();

                // store the first node of the current level (leftmost)
                if (i == 0)
                    ans.push_back(node->val);

                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);

                i++;
            }
        }
        return ans;
    }
};

int main() {
    /*
           1
         /   \
        2     3
       / \     \
      4   5     6
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);

    Solution obj;
    vector<int> result = obj.leftSideView(root);

    cout << "Left side view: ";
    for (int val : result) cout << val << " ";
    return 0;
}
