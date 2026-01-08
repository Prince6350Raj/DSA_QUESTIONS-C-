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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == NULL) return ans;

        queue<TreeNode*> q;
        q.push(root);
        int ltr = 1; // left-to-right flag

        while (!q.empty()) {
            int sz = q.size();
            vector<int> v;
            while (sz--) {
                TreeNode* front = q.front();
                q.pop();

                v.push_back(front->val);

                if (front->left) q.push(front->left);
                if (front->right) q.push(front->right);
            }

            if (ltr == 1) ans.push_back(v);
            else {
                reverse(v.begin(), v.end());
                ans.push_back(v);
            }

            ltr = 1 - ltr; // toggle direction
        }
        return ans;
    }
};

int main() {
    // Create a binary tree
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    Solution obj;
    vector<vector<int>> result = obj.zigzagLevelOrder(root);

    cout << "Zigzag Level Order Traversal:\n";
    for (auto &level : result) {
        for (int val : level)
            cout << val << " ";
        cout << endl;
    }

    return 0;
}
