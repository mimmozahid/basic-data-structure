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

int sizecount(Node* &head)
{
    Node* tmp = head;
    int cnt = 0;

    while (tmp != NULL)
    {
        cnt++;
        tmp = tmp->next;
    }
    return cnt;
}

void print_mid_value(Node* &head, int size)
{
    Node* tmp = head;
    int p_val = size / 2;
    
    if (size%2 == 0)
    {
        for (int i = 1; i <= p_val+1; i++)
        {
            if (i == p_val || i == (p_val+1))
            {
                cout << tmp->val << endl;
            }
            tmp = tmp->next;
        }
    }
    else
    {
        for (int i = 1; i <= p_val+1; i++)
        {
            if (i == (p_val+1))
            {
                cout << tmp->val << endl;
            }
            tmp = tmp->next;
        }
    }
}

int main()
{
    Node* head = new Node(1);
    Node* a = new Node(2);
    Node* b = new Node(4);
    Node* c = new Node(5);
    Node* d = new Node(7);
    Node* e = new Node(7);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    int size = sizecount(head);

    print_mid_value(head, size);
    
    return 0;
}