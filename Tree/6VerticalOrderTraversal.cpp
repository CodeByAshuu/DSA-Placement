#include <iostream>
#include <vector>
#include <map>
#include <queue>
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


vector<vector<int>> verticalorder(TreeNode* root){
    vector<vector<int>> ans;
    if(root == NULL){
        return ans;
    }

    map<int, vector<int>> mp;
    queue<pair<TreeNode*,int>> q;
    q.push({root, 0});
    while(!q.empty()){
        int n = q.size();
        for(int i = 0; i < n; i++){
            TreeNode* node = q.front().first;
            int hd = q.front().second;
            q.pop();

            mp[hd].push_back(node->data);
            if(node->left != NULL){
                q.push({node->left, hd-1});
            }

            if(node->right != NULL){
                q.push({node->right, hd+1});
            }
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

    vector<vector<int>> a = verticalorder(root);

    for (const auto& column : a) {
        for (int val : column) {
            cout << val << " ";
        }
        cout << "\n";
    }

    return 0;

}