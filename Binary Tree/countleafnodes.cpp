#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = NULL;
        right = NULL; // using this-> is only needed when the parameter name is the same as the class member name
    }
};

int countLeafNodes(Node* root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 1;

    return countLeafNodes(root->left) + countLeafNodes(root->right);
}
int height(Node* root) {
    if (root == NULL) return -1;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    return 1 + max(leftHeight, rightHeight);
}

int width(Node* root){
    if(root==NULL) return 0;
    int leftheight=width(root->left);
    int rightheight=width(root->right);
    return 1+leftheight+rightheight;
}
int main(){

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->left->left = new Node(8);

    cout << "Number of leaf nodes: " << countLeafNodes(root) << endl;
    cout << "Height of the tree: " << height(root) << endl;
    cout << "Width of the tree: " << width(root) << endl;

    return 0;
}