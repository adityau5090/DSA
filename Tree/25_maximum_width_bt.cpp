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

int widthOfBT(Node* root){
    if(root == NULL) return 0;

    int ans =0;
    queue<pair<Node*, int>> q;
    q.push({root, 0});

    while(!q.empty()){
        int size = q.size();
        int mmin = q.front().second;
        int first,last;

        for(int i=0; i<size; i++){
            int curr_idx = q.front().second - mmin;
            Node* node = q.front().first;
            q.pop();

            if(i == 0) first = curr_idx;
            if(i == size-1) last = curr_idx;
            
            if(node->left) q.push({node->left, curr_idx*2+1});
            if(node->right) q.push({node->right, curr_idx*2+2});
        }
        ans = max(ans, (last-first+1));
    }
    return ans;
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(3);
    root->right = new Node(2);

    root->left->left = new Node(5);
    root->left->right = new Node(3);

    root->right->right = new Node(9);

    cout << "Maximum width of binary tree: "
         << widthOfBT(root) << endl;

    return 0;
}