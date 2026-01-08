#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

void bottomView(TreeNode* root) {
    map<int,int> mp;
    queue<pair<TreeNode*,int>> q;
    q.push({root,0});

    while(!q.empty()) {
        auto [node, hd] = q.front(); q.pop();
        mp[hd] = node->val;   // overwrite

        if(node->left)  q.push({node->left, hd-1});
        if(node->right) q.push({node->right, hd+1});
    }

    for(auto x : mp) cout << x.second << " ";
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);

    cout << "\nBottom View: ";
    bottomView(root);

    return 0;
}
