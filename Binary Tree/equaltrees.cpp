#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int value) {
        data = value;
        left = NULL;
        right = NULL; // using this-> is only needed when the parameter name is the same as the class member name
    }

};
bool equal(node* root1, node*  root2){
    if(root1==NULL && root2==NULL) return true;
    if(root1==NULL || root2==NULL) return false;
    
    return (root1->data == root2->data) && equal(root1->left, root2->left) && equal(root1->right, root2->right);
}
int main(){
    node* root1 = new node(1);
    root1->left = new node(2);
    root1->right = new node(3);
    root1->left->left = new node(4);
    root1->left->right = new node(5);

    node* root2 = new node(1);
    root2->left = new node(2);
    root2->right = new node(3);
    root2->left->left = new node(4);
    root2->left->right = new node(5);

    if(equal(root1, root2)){
        cout << "The trees are equal." << endl;
    } else {
        cout << "The trees are not equal." << endl;
    }

    return 0;
}
