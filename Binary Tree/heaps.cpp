//heaps are complete binary trees+theirr properties
//complete binary tree - all levels are completely filled except possibly the last level, which is filled from left to right
//max heap - child nodes are smaller always
//min heap - child nodes are larger always
#include<iostream>
#include<queue>
using namespace std;

class heap{
    public:
    int arr[100];
    int size=0;

    heap(){
        arr[0]=-1;
        size=0;
    }
    void insert(int val){ //O(log n)
        size=size+1;
        int index=size;
        arr[index]=val;

        while(index>1){
            int parent=index/2;
            if(arr[parent]<arr[index]){
                swap(arr[parent],arr[index]);
                index=parent;
            }
            else return;
        } 
    }
    void print(){
        for(int i=1;i <=size;i++){
            cout<<arr[i]<<" ";
        } cout<<endl;
    }
    void deletefromheap() {
    if (size == 0) {
        cout << "nothing to delete" << endl;
        return;
    }
    
    arr[1] = arr[size];
    size--;

    int i = 1;
    while (true) {
        int leftIndex = 2 * i;
        int rightIndex = 2 * i + 1;
        int largest = i;

        if (leftIndex <= size && arr[leftIndex] > arr[largest])
            largest = leftIndex;

        if (rightIndex <= size && arr[rightIndex] > arr[largest])
            largest = rightIndex;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            i = largest;
        } else {
            break;
        }
    }
}

};
void heapify(int arr[], int n, int i){
    int largest=i;
    int left=2*i;
    int right=2*i+1;
    if(left<=n && arr[largest]<arr[left]){
        largest=left;
    }
    if(right<=n && arr[largest]<arr[right]){
        largest=right;
    }
    if(largest!=i){
        swap(arr[largest],arr[i]);
        heapify(arr,n,largest);
    }
}

void heapsort(int arr[], int n){
    //swap first element with last element
    int t=n;
    while(t>1){
        swap(arr[1], arr[t]);
        t--;
        heapify(arr, t, 1);
    }
}

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

bool maxheap(Node* root){
        if(root==NULL){
            return true;
        }
        if (root->left  && root->left->data  > root->data)  return false;
    
        if (root->right && root->right->data > root->data)  return false;
            return (maxheap(root->left) && maxheap(root->right));
    }
        
    bool iscbt(Node* root, int i, int nodecount){
        if(root==NULL){
            return true;
        }
        if(i>=nodecount){
            return false;
        }
        else{
            bool left=iscbt(root->left, 2*i+1, nodecount);
            bool right=iscbt(root->right, 2*i+2,nodecount);
            return (left&&right);
        }
    }
    int countNodes(Node* root){
        if(root==NULL){
            return 0;
        }
        return 1+countNodes(root->left)+countNodes(root->right);
        
        
    }
    bool isHeap(Node* tree) {
    int index=0;
        return (iscbt(tree, index, countNodes(tree))&&maxheap(tree));
    }
int main(){
    heap h;
    h.insert(50);
    h.insert(34);
    h.insert(55);
    h.insert(63);
    h.insert(43);
    h.insert(57);
    h.deletefromheap();
    h.print();
    heapsort(h.arr, h.size);
    h.print();

    cout<<"using priority queue"<<endl;
    priority_queue<int> pq; // max heap
    pq.push(50);
    pq.push(34);
    pq.push(55);
    pq.push(63);
    pq.push(43);
    pq.push(57);
    cout<<pq.size()<<endl;
    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    cout<<endl;

    //min heap
    priority_queue<int, vector<int>, greater<int>> minHeap; // min heap
    minHeap.push(50);
    minHeap.push(34);
    minHeap.push(55);
    minHeap.push(63);
    minHeap.push(43);
    minHeap.push(57);
    cout<<minHeap.size()<<endl;
    while(!minHeap.empty()){
        cout<<minHeap.top()<<" ";
        minHeap.pop();
    }
    cout<<endl;
    return 0;
} 