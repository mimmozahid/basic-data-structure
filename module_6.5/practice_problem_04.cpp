#include <bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node* next;
    
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void is_sort_or_not(Node* &head)
{
    Node* tmp = head;

    while (tmp->next != NULL)
    {
        if(tmp->val > tmp->next->val)
        {
            cout << "NO" << endl;
            return;
        }
        tmp = tmp->next;
    }
    cout << "YES" << endl;
}

int main()
{
    Node* head = new Node(1);
    Node* a = new Node(2);
    Node* b = new Node(3);
    Node* c = new Node(4);
    Node* d = new Node(5);
    Node* e = new Node(6);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    is_sort_or_not(head);
    
    return 0;
}