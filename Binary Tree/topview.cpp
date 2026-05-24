#include <vector>
#include <map>
#include <queue>

using namespace std;

// Definition for a binary tree node.
struct Node {
    int data;
    Node* left;
    Node* right;
};

class Solution {
  public:
    // Function to return a list of nodes visible from the top view
    // from left to right in Binary Tree.
    vector<int> topView(Node *root) {
        vector<int> ans;
        map<int,int> mp;
        queue<pair<Node*,int>> q;
        q.push(make_pair(root,0));
        while(!q.empty()){
            pair<Node*,int> temp=q.front();
            q.pop();
            int hd=temp.second;
            Node* node=temp.first;
            if(mp.find(hd)==mp.end()){
                mp[hd]=node->data;
            }
            if(node->left){
                q.push(make_pair(node->left,hd-1));
            }
            if(node->right){
                q.push(make_pair(node->right,hd+1));
            }
        }
        for(auto i:mp){
            ans.push_back(i.second);
        }
        return ans;
    }
};

#include <iostream>

int main() {
    // Example tree:
    //        1
    //      /   \
    //     2     3
    //      \   / \
    //       4 5   6
    Node* root = new Node{1, nullptr, nullptr};
    root->left = new Node{2, nullptr, nullptr};
    root->right = new Node{3, nullptr, nullptr};
    root->left->right = new Node{4, nullptr, nullptr};
    root->right->left = new Node{5, nullptr, nullptr};
    root->right->right = new Node{6, nullptr, nullptr};

    Solution sol;
    vector<int> result = sol.topView(root);

    cout << "Top view: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    // Clean up memory
    delete root->left->right;
    delete root->left;
    delete root->right->left;
    delete root->right->right;
    delete root->right;
    delete root;

    return 0;
}
