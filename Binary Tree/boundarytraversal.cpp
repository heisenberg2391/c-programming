#include <bits/stdc++.h>
using namespace std;

// Standalone utility function (OUTSIDE)
// Useful for quick checks without needing to be inside the object.
struct Node; // Forward declaration
bool isLeaf(Node* node);

class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }

    // MEMBER FUNCTION (INSIDE)
    // The node knows how to handle its own left boundary.
    // Notice: No 'root' parameter, we use 'left' directly.
    void addLeftBoundary(vector<int> &res) {
        Node *curr = left;
        while (curr) {
            if (!isLeaf(curr)) // Calling the outside utility
                res.push_back(curr->data);
            
            if (curr->left) curr = curr->left;
            else curr = curr->right;
        }
    }

    // MEMBER FUNCTION (INSIDE)
    // The node knows how to handle its own right boundary too.
    void addRightBoundary(vector<int> &res) {
        Node *curr = right;
        stack<int> s;
        while (curr) {
            if (!isLeaf(curr)) 
                s.push(curr->data);
            
            if (curr->right) curr = curr->right;
            else curr = curr->left;
        }
        while (!s.empty()) {
            res.push_back(s.top());
            s.pop();
        }
    }
};

// DEFINITION of the standalone utility
bool isLeaf(Node *node) { 
    return !node->left && !node->right; 
}

// STANDALONE RECURSIVE FUNCTION (OUTSIDE)
// Recursion is often easier to write as a standalone helper 
// because you are constantly passing different nodes (root->left, root->right).
void addLeaves(Node *root, vector<int> &res) {
    if (!root) return;
    if (isLeaf(root)) {
        res.push_back(root->data);
        return;
    }
    addLeaves(root->left, res);
    addLeaves(root->right, res);
}

// DRIVER FUNCTION (OUTSIDE)
// This orchestrates the whole performance.
vector<int> boundaryTraversal(Node *root) {
    vector<int> res;
    if (!root) return res;

    // 1. Head
    if (!isLeaf(root)) res.push_back(root->data);
    
    // 2. Left Body (Using Member Function - "Inside")
    root->addLeftBoundary(res);
    
    // 3. Feet/Leaves (Using Standalone Function - "Outside")
    addLeaves(root, res);
    
    // 4. Right Body (Using Member Function - "Inside")
    root->addRightBoundary(res);
    
    return res;
}

int main() {
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(8);
    root->left->right->right = new Node(9);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    vector<int> result = boundaryTraversal(root);

    cout << "Boundary Traversal: ";
    for (int i : result) {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
