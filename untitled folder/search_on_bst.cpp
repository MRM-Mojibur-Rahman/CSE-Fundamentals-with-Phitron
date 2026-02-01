#include<iostream>
#include<queue>
using namespace std;

class Node {
public:
    int val;
    Node * left;
    Node * right;

    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node * input_tree() {
    int val;
    cin >> val;
    Node * root;
    if(val == -1) {
        root = NULL;
        return root;
    }
    queue<Node *> q;
    root = new Node(val);
    q.push(root);
    while(!q.empty()) {
        int l,r;
        cin >> l >> r;
        Node * f = q.front();
        q.pop();

        if(l != -1) {
            Node * left_node = new Node(l);
            f->left = left_node;
            q.push(left_node);
        }

        if(r != -1) {
            Node * right_node = new Node(r);
            f->right = right_node;
            q.push(right_node);
        }
    }

    return root;
}

void level_order(Node * root) {
    if(root == NULL) return;
    queue<Node *> q;
    q.push(root);

    while(!q.empty()) {
        Node * f = q.front();
        q.pop();

        cout << f->val << " ";

        if(f->left) q.push(f->left);
        if(f->right) q.push(f->right);
    }
}

bool search(Node * root, int val) {
    if(root == NULL) return false;
    if(root->val == val) return true;

    if(val < root->val) return search(root->left,val);
    if(val > root->val) return search(root->right,val);
}

int main() {
    Node * root = input_tree();
    level_order(root);
    bool flag = search(root,25);
    if(flag) cout << "Found";
    else cout << "Not found";
}