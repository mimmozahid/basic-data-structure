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
    if (val == -1) root = NULL;
    else root = new Node(val);

    queue<Node*> q;
    q.push(root);

    while(!q.empty())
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

void order_traversal(Node *root)
{
    if (root == NULL)
    {
        cout << "NO TREE" << endl;
        return;
    }
    queue<Node *> q;
    q.push(root);

    while(!q.empty())
    {
        Node *p = q.front();
        q.pop();

        cout << p->val << " ";

        if(p->left) q.push(p->left);
        if(p->right) q.push(p->right);
    }
    cout << endl;
}

int main()
{
    Node *root = input_tree();
    order_traversal(root);
    
    return 0;
}