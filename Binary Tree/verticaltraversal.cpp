#include <iostream>
#include <map>
#include <queue>
#include <vector>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// Function to perform vertical order traversal
vector<vector<int>> verticalTraversal(TreeNode* root) {
    map<int, map<int, vector<int>>> nodes; // hd -> level -> values
    queue<pair<TreeNode*, pair<int, int>>> q; // node, hd, level
    q.push({root, {0, 0}});
    while (!q.empty()) {
        auto p = q.front(); q.pop();
        TreeNode* node = p.first;
        int hd = p.second.first, lvl = p.second.second;
        nodes[hd][lvl].push_back(node->val);
        if (node->left)
            q.push({node->left, {hd - 1, lvl + 1}});
        if (node->right)
            q.push({node->right, {hd + 1, lvl + 1}});
    }
    vector<vector<int>> ans;
    for (auto& hd_pair : nodes) {
        vector<int> col;
        for (auto& lvl_pair : hd_pair.second) {
            col.insert(col.end(), lvl_pair.second.begin(), lvl_pair.second.end());
        }
        ans.push_back(col);
    }
    return ans;
}

// Helper function to build an example tree
TreeNode* buildExampleTree() {
    //      1
    //     / \
    //    2   3
    //   / \ / \
    //  4  5 6  7
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    return root;
}

int main() {
    TreeNode* root = buildExampleTree();
    vector<vector<int>> result = verticalTraversal(root);
    cout << "Vertical Traversal:\n";
    for (const auto& col : result) {
        for (int val : col)
            cout << val << " ";
        cout << endl;
    }
    return 0;
}
