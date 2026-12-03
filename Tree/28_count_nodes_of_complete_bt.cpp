#include <bits/stdc++.h>
using namespace std;

struct Node{
    int val;
    Node* left;
    Node* right;

    Node(int data){
        val = data;
        left = right = NULL;
    }
};

int leftHeight(Node* root){
    int height = 0;
    if(root == nullptr) return height;
    
    while(root){
        height++;
        root = root->left;
    }
    return height;
}

int rightHeight(Node* root){
    int height = 0;
    if(root == nullptr) return height;
    
    while(root){
        height++;
        root = root->right;
    }
    return height;
}

int countNodes(Node* root){
    if(root == nullptr) return 0;

    int lh = leftHeight(root);
    int rh = rightHeight(root);

    if(lh == rh) return (1 << lh) - 1;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);

    cout << "Total nodes: " << countNodes(root) << endl;

    return 0;
}