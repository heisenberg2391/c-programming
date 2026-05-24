#include <iostream>
#include <queue> // Include queue for level order traversal
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int value){
        data=value;
        left=NULL;
        this->right=NULL; //using this-> is only needed when the parameter name is the same as the class member name 
    } 
};
Node* buildtree(Node* root){ //function to create a pointer to a node
    int a;
    cout<< "Enter data (-1 for no node): "<<endl;
    cin>>a;
    
    if(a == -1){
        return NULL;
    }
    root = new Node(a);
    cout << "Enter left child of " << a << endl;
    root->left = buildtree(root->left);
    cout << "Enter right child of " << a << endl;
    root->right = buildtree(root->right);
    return root;
}
void levelOrderTraversal(Node* root) {
    if (root == NULL) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        int size = q.size();  // Number of nodes in the current level

        for (int i = 0; i < size; i++) {
            Node* current = q.front();
            q.pop();

            cout << current->data << " ";

            if (current->left)
                q.push(current->left);

            if (current->right)
                q.push(current->right);
        }
        cout << endl;  // End of current level
    }
}

 void inorder(Node*root){ //Left, Root, Right traversal
        if(root == NULL) return; // Base case: if the node is NULL, return
        inorder(root->left); // Traverse left subtree
        cout << root->data << " "; // Visit the node
        inorder(root->right); // Traverse right subtree
    }
void preorder(Node*root){  // Root, Left, Right traversal
        if(root == NULL) return; // Base case: if the node is NULL, return
        cout << root->data << " "; // Visit the node
        preorder(root->left); // Traverse left subtree
        preorder(root->right); // Traverse right subtree
    }
void postorder(Node*root){  // Left, Right, Root traversal
        if(root == NULL) return; // Base case: if the node is NULL, return
        postorder(root->left); // Traverse left subtree
        postorder(root->right); // Traverse right subtree
        cout << root->data << " "; // Visit the node
    }
    void buildfromlevelorder(Node* &root){
        queue<Node*> q;
        int data;
        cout<<"enter root data:"<<endl;
        cin>>data;
        root=new Node(data);
        q.push(root);
        while(!q.empty()){
            Node* current=q.front();
            q.pop();
            cout<<"Enter left child of "<<current->data<<": ";
            int leftData;
            cin>>leftData;
            if(leftData != -1){ // If the input is not -1, create a left child
                current->left=new Node(leftData);
                q.push(current->left);
            }
            cout<<"Enter right child of "<<current->data<<": ";
            int rightData;
            cin>>rightData;
            if(rightData != -1){ // If the input is not -1, create a right child
                current->right=new Node(rightData);
                q.push(current->right);
            }
        }
        

    }

    
int main(){
    Node* a=new Node(1);
    a->left=new Node(2);
    a->right=new Node(3);
    a->left->left=new Node(4);
    a->left->right=new Node(5);
    a->right->left=new Node(6);
    a->right->right=new Node(7);
    cout << "Binary Tree created with root value: " << a->data << endl;
    cout<<a->left->data << " is the left child of " << a->data << endl;
    cout<<a->left->left->data << " is the left child of " << a->left->data << endl;

    Node* root=NULL; // Initialize root to NULL
    root = buildtree(root);
    levelOrderTraversal(root); // Build the tree
    cout<<"inorder traversal of the tree is: ";
    inorder(root); // Perform inorder traversal
    cout<<endl;
    cout<<"preorder traversal of the tree is: ";
    preorder(root); // Perform preorder traversal
    cout<<endl;
    cout<<"postorder traversal of the tree is: ";
    postorder(root);
    cout<<endl;
    cout<<"Level order traversal of the tree is: "<<endl;
    levelOrderTraversal(root);
    cout<<endl;
    
    return 0; // Exit the program successfully
    
}
