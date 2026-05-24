#include <iostream>
#include <vector>
using namespace std;
class Node{
    public:
    int data; 
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};
bool isbst(Node *root, int min, int max){
      if(root==NULL){
        return true;
    }
    if(root->data>=min && root->data<=max){
        bool left=isbst(root->left, min, root->data);
        bool right=isbst(root->right, root->data, max);
        return left&&right;
    }
    else 
        return false;
}
bool validateBST(Node *root) {
  return isbst(root, INT_MIN, INT_MAX);
}
Node* insertinbst(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }
    if (value < root->data) {
        root->left = insertinbst(root->left, value);
    }
    else if (value > root->data) {
        root->right = insertinbst(root->right, value);
    }
    return root;
}
void inorder(Node* root) {  //inorder is sorted in bst in ascending order
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
void deleteelement(Node* root, int value) {
    if (root == nullptr) return;
    if (value < root->data) {
        deleteelement(root->left, value);
    }
    else if (value > root->data) {
        deleteelement(root->right, value);
    }
    else {
        // Node to be deleted found
        if (root->left == nullptr && root->right == nullptr) {
            delete root; // Leaf node
            root = nullptr;
        }
        else if (root->left == nullptr) {
            Node* temp = root;
            root = root->right;
            delete temp; // Node with only right child
        }
        else if (root->right == nullptr) {
            Node* temp = root;
            root = root->left;
            delete temp; // Node with only left child
        }
        else {
            // Node with two children
            Node* successor = root->right;
            while (successor->left != nullptr) {
                successor = successor->left;
            }
            root->data = successor->data; // Replace with successor's value
            deleteelement(root->right, successor->data); // Delete the successor
        }
    }
}
Node* maximum(Node* rot){
    if(rot==nullptr) return nullptr;
    while(rot->right != nullptr) {
        rot = rot->right;
    }
    return rot; // Return the maximum node found
}
Node* minimum(Node* rot){
    if(rot==nullptr) return nullptr;
    while(rot->left != nullptr) {
        rot = rot->left;
    }
    return rot; // Return the minimum node found
}
void levelorder(Node* root){
    if(root == nullptr) return;
    vector<Node*> queue;
    queue.push_back(root);
    while (!queue.empty()) {
        Node* current = queue.front();
        queue.erase(queue.begin());
        cout << current->data << " ";
        if (current->left != nullptr) {
            queue.push_back(current->left);
        }
        if (current->right != nullptr) {
            queue.push_back(current->right);
        }
    }
}
void deletenode(Node* &root, int value) {
    if (root == NULL) {
        return;
    }

    if (root->data == value) {
        // 0 child
        if (root->left == NULL && root->right == NULL) {
            delete root;
            root = nullptr;
            return;
        }
        // 1 child
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            root = temp;
            return;
        }
        if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            root = temp;
            return;
        }
        // 2 children
        Node* successor = minimum(root->right);
        root->data = successor->data;
        deletenode(root->right, successor->data);
        return; // ✅ prevent further unnecessary checks
    }

    if (value < root->data) {
        deletenode(root->left, value);
    } 
    else { // value > root->data
        deletenode(root->right, value);
    }
}

int main() {
    Node* root = nullptr;
    vector<int> values = {15, 10, 20, 8, 12, 17, 25};
    for (int value : values) {
        root = insertinbst(root, value);
    }
    cout << "Binary Search Tree created with values: ";
    for (int value : values) {
        cout << value << " ";
    }
    cout << endl;

    // Inorder traversal to display BST structure
    cout << "Inorder traversal of BST: ";
    inorder(root);
    cout << endl;
    cout<<"level order traversal of bst is: ";
    levelorder(root);
    cout << endl;   
    cout << "Maximum value in BST: " << (maximum(root) ? maximum(root)->data : -1) << endl; 

    return 0;
}