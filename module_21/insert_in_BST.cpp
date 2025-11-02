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

void level_order(Node *root)
{
    queue<Node*> q;
    if(root) q.push(root);

    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();

        cout << p->val << " ";

        if(p->left) q.push(p->left);
        if(p->right) q.push(p->right);
    }
}

void insert_value(Node *&root, int val)
{
    if(root == NULL)
        root = new Node(val);
    
    if(root->val > val)
    {
        if(root->left == NULL)
            root->left = new Node(val);
        else
            insert_value(root->left, val);
    }
    else
    {
        if(root->right == NULL)
            root->right = new Node(val);
        else
            insert_value(root->right, val);
    }
}

int main()
{
    Node *root = input_tree();
    int val;
    cin >> val;
    insert_value(root, val);
    insert_value(root, 1);
    insert_value(root, 5);
    level_order(root);
    
    return 0;
}