// Children sum property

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

void changeTree(Node* root){
    if(root == nullptr) return;

    int child = 0;
    if(root->left) child += root->left->val;
    if(root->right) child += root->right->val;

    if(child >= root->val) root->val = child;
    else{
        if(root->left) root->left->val = root->val;
        if(root->right) root->right->val = root->val;

    }

    changeTree(root->left);
    changeTree(root->right);

    int total = 0;
    if(root->left) total += root->left->val;
    if(root->right) total += root->right->val;
    if(root->left || root->right) root->val = total;
}

void printTree(Node* root) {
    if (root == nullptr) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        cout << curr->val << " ";

        if (curr->left)
            q.push(curr->left);

        if (curr->right)
            q.push(curr->right);
    }

    cout << endl;
}

int main() {
    // Creating the binary tree
    Node* root = new Node(10);

    root->left = new Node(3);
    root->right = new Node(2);

    root->left->left = new Node(1);
    root->left->right = new Node(4);

    root->right->left = new Node(1);
    root->right->right = new Node(2);

    cout << "Before transformation: ";
    printTree(root);

    changeTree(root);

    cout << "After transformation: ";
    printTree(root);

    return 0;
}