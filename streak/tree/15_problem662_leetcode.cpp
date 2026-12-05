
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;

    Node(int data) {
        val = data;
        left = right = nullptr;
    }
};

int widthOfBinaryTree(Node* root) {

    if (!root) return 0;

    queue<pair<Node*, unsigned long long>> q;
    q.push({root, 0});

    unsigned long long ans = 0;

    while (!q.empty()) {

        int n = q.size();

        unsigned long long offset = q.front().second;
        unsigned long long first = 0, last = 0;

        for (int i = 0; i < n; i++) {

            Node* node = q.front().first;
            unsigned long long idx = q.front().second;
            q.pop();

            idx -= offset;

            if (i == 0) first = idx;
            if (i == n - 1) last = idx;

            if (node->left)
                q.push({node->left, 2 * idx});

            if (node->right)
                q.push({node->right, 2 * idx + 1});
        }

        ans = max(ans, last - first + 1);
    }

    return (int)ans;
}

int main() {

    // Creating binary tree

    Node* root = new Node(1);

    root->left = new Node(3);
    root->right = new Node(2);

    root->left->left = new Node(5);
    root->left->right = new Node(3);

    root->right->right = new Node(9);

    cout << "Maximum Width: " << widthOfBinaryTree(root) << endl;

    return 0;
}
