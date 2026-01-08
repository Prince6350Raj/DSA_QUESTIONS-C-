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
    vector<int> rightSideView(TreeNode* root) {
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

                // store last node of the current level
                if (i == n - 1)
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
         \     \
          5     4
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(4);

    Solution obj;
    vector<int> result = obj.rightSideView(root);

    cout << "Right side view: ";
    for (int val : result) cout << val << " ";
    return 0;
}
