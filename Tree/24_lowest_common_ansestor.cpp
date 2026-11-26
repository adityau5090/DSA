#include <bits/stdc++.h>
using namespace std;

struct Node{
    int val;
    Node* left;
    Node* right;

    Node(int val){
        this->val = val;
        left = right = NULL;
    }
};

Node* lca(Node* root, Node* p, Node* q){
    if(root == NULL || root == p || root == q){
        return root;
    }

    Node* left = lca(root->left, p, q);
    Node* right = lca(root->right, p, q);

    if(left == NULL) return right;
    else if(right == NULL) return left;
    else return root; 
}

int main() {

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->right->left->left = new Node(8);
    root->right->left->right = new Node(9);

    auto ans = lca(root, root->right, root->right->left->left);

    cout<<"LCA : "<<ans->val;

    return 0;
}