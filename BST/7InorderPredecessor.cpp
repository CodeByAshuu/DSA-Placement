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

int findMin(Node* root){
    while(root->left != NULL){
        root = root->left;
    }

    return root->data;
}

Node* inorderPredecessor(Node* root, Node* x){
    Node* ans = NULL;
    while(root != NULL){
        if(x->data > root->data){
            ans = root;
            root = root->right;
        }else{
            root = root->left;
        }
    }

    return ans;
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
    Node* x = root->right;
    Node* ans = inorderPredecessor(root, x);
    cout << ans->data<< endl;
    return 0;
}

// Time:  O(h)
// Space: O(1)