#include <bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node* left;
        Node* right;
    
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node *input_tree()
{
    int val;
    cin >> val;
    Node *root;
    if(val == -1) root = NULL;
    else root = new Node(val);

    queue<Node*> q;
    if(root) q.push(root);

    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;
        Node *myL, *myR;

        if(l == -1) myL = NULL;
        else myL = new Node(l);
        if(r == -1) myR = NULL;
        else myR = new Node(r);

        p->left = myL;
        p->right = myR;

        if(p->left) q.push(p->left);
        if(p->right) q.push(p->right);
    }
    return root;
}

bool binary_search_tree(Node *root, int val)
{
    if(root == NULL) return false;
    if(root->val == val) return true;

    if(root->val > val) return binary_search_tree(root->left, val);
    else return binary_search_tree(root->right, val);
}

int main()
{
    Node *root = input_tree();
    int Sc_val;
    cin >> Sc_val;

    if(binary_search_tree(root, Sc_val)) cout << "Found" << endl;
    else cout << "Not Found" << endl;
    
    return 0;
}