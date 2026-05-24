#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

pair<int, bool> checkSumTree(Node* root) {
    // Base case: NULL node
    if (!root)
        return {0, true};

    // Base case: leaf node
    if (!root->left && !root->right)
        return {root->data, true};

    auto left = checkSumTree(root->left);
    auto right = checkSumTree(root->right);

    int subtreeSum = left.first + right.first;
    bool isCurrentValid = (root->data == subtreeSum);

    bool isWholeTreeValid = isCurrentValid && left.second && right.second;

    // return total sum including current node + validity
    return {root->data + subtreeSum, isWholeTreeValid};
}

bool isValidSumTree(Node* root) {
    return checkSumTree(root).second;
}
int main() {
    Node* root = new Node(26);
    root->left = new Node(10);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(6);
    root->right->right = new Node(3);

    if (isValidSumTree(root)) {
        cout << "The tree is a valid sum tree." << endl;
    } else {
        cout << "The tree is not a valid sum tree." << endl;
    }

    return 0;
}