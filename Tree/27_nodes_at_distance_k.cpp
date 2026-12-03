// Problem no 863 leetcode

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

void markParent(Node* root, unordered_map<Node*, Node*> &parent_track){
    if(root == nullptr) return;
    queue<Node*> q;
    q.push(root);
    
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        if(curr->left){
            parent_track[curr->left] = curr;
            q.push(curr->left);
        }
        if(curr->right){
            parent_track[curr->right] = curr;
            q.push(curr->right);
        }
    }
}

vector<int> distanceK(Node* root, Node* target, int k){
    vector<int> result;
    if(root == nullptr) return result;

    unordered_map<Node*, Node*> parent_track;
    markParent(root, parent_track);

    unordered_map<Node*, bool> visited;
    queue<Node*> q;
    q.push(target);
    visited[target] = true;
    int curr_level = 0;

    while(!q.empty()){
        int size = q.size();
        if(curr_level++ == k) break;
        for(int i=0; i<size; i++){
            Node* curr = q.front();
            q.pop();

            if(curr->left && !visited[curr->left]){
                q.push(curr->left);
                visited[curr->left] = true;
            }

            if(curr->right && !visited[curr->right]){
                q.push(curr->right);
                visited[curr->right] = true;
            }

            if(parent_track.count(curr) && !visited[parent_track[curr]]){
                q.push(parent_track[curr]);
                visited[parent_track[curr]] = true;
            }
        }
    }

    
    while (!q.empty()){       
        Node* curr = q.front();
        q.pop();
        result.push_back(curr->val);
    }

    return result;
    
}

int main() {

    //       3
    //     /   \
    //    5     1
    //   / \   / \
    //  6   2 0   8
    //     / \
    //    7   4

    Node* root = new Node(3);

    root->left = new Node(5);
    root->right = new Node(1);

    root->left->left = new Node(6);
    root->left->right = new Node(2);

    root->right->left = new Node(0);
    root->right->right = new Node(8);

    root->left->right->left = new Node(7);
    root->left->right->right = new Node(4);

    Node* target = root->left;  // Node 5
    int k = 2;

    vector<int> result = distanceK(root, target, k);

    cout << "Nodes at distance " << k << " from target "
         << target->val << ": ";

    for (int val : result) {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}