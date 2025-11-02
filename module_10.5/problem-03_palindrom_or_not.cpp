#include <bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node* next;
        Node* prev;
    
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void input_value(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);

    if(head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;
}

void print_list(Node * tmp)
{
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

void palindrom(Node *head, Node *tail)
{
    bool flag = true;

    for(Node *i = head, *j = tail; i != j && i->prev != j; i = i->next, j = j->prev)
    {
        if (i->val != j->val)
        {
           flag = false;
           break;
        }
    }

    if(flag == true) cout << "YES" << endl;
    else cout << "NO" << endl;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    while (true)
    {
        int n;
        cin >> n;
        if(n == -1) break;
        input_value(head, tail, n);
    }
    palindrom(head, tail);
    
    return 0;
}