#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};


Node* insert(Node* root, int val){
    if(root == NULL){
        return new Node(val);
    }

    if(val < root->data){
        root->left = insert(root->left, val);
    }else{
        root->right = insert(root->right, val);
    }

    return root;
}

void inorder(Node* root){
    if(root == NULL){
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}


bool isValidBST(Node* root){
    Node* prev = NULL;
    if(root == NULL){
        return true;
    }

    if(!isValidBST(root->left)){
        return false;
    }

    if(prev != NULL && root->data <= prev->data){
        return false;
    }
    
    if(!isValidBST(root)){
        return false;
    }

    return true;
}

int main(){
    Node* root = NULL;
    root = insert(root, 1);
    root = insert(root, 5);
    root = insert(root, 3);
    root = insert(root, 7);
    root = insert(root, 2);
    root = insert(root, 4);
    root = insert(root, 6);
    root = insert(root, 8);

    inorder(root);
    cout << endl;
    cout << boolalpha << isValidBST(root);
    return 0;
}

// Time:  O(h)
// Space: O(h)