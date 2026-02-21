#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

void preorder(Node* root) {
    if(root == NULL)
        return;

    preorder(root->left);
    preorder(root->right);
     cout << root->data << " ";
}
void postorder(Node* root) {
    if(root == NULL)
        return;


    cout << root->data << " ";
    postorder(root->left);
    postorder(root->right);
    
}

int main(){
    Node* root = new Node(5);
    root->left = new Node(3);
    root->right = new Node(6);
    root->left->left = new Node(2);
    root->left->right = new Node(4);
    root->right->right = new Node(7);

    preorder(root); 
    cout  << endl;
    postorder(root);

    return 0;
}