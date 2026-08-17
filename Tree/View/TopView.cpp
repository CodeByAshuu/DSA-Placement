#include <iostream>
#include <queue>
#include <vector>
#include <map>
using namespace std;


class TreeNode{
    public:
        int data;
        TreeNode* left;
        TreeNode* right;
        
        TreeNode(int value){
            data = value;
            left = NULL;
            right = NULL;
        }
};



vector<int> topview(TreeNode* root){
    vector<int> ans;
    if(root == NULL){
        return ans;
    }
    map<int, int> mp;
    queue<pair<TreeNode*, int>> q;
    q.push({root, 0});
    while(!q.empty()){
        TreeNode* node = q.front().first;
        int hd = q.front().second;
        q.pop();

        if(mp.find(hd) == mp.end()){
            mp[hd] = node->data;
        }

        if(node->left != NULL){
            q.push({node->left, hd-1});
        }

        if(node->right != NULL){
            q.push({node->right, hd+1});
        }
    }

    for(auto it : mp){
        ans.push_back(it.second);
    }

    return ans;
}


int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right= new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right= new TreeNode(7);

    vector<int> a = topview(root);
    for(int i :  a){
        cout << i << " ";
    }


    return 0;
}