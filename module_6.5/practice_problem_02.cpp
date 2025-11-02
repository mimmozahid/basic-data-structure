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

int count_linked_list(Node* &head)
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

void cheack_list(Node* &head, int size)
{
    Node* tmp = head;
    bool frq[size + 1] = {false};

    while (tmp != NULL)
    {
        if (frq[tmp->val] == true)
        {
            cout << "YES" << endl;
            return;
        }
        
        frq[tmp->val] = true;
        tmp = tmp->next;
    }
    
    cout << "NO" << endl;
}

int main()
{
    Node* head = new Node(2);
    Node* a = new Node(4);
    Node* b = new Node(5);
    Node* c = new Node(6);
    Node* d = new Node(7);
    Node* e = new Node(2);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    int size = count_linked_list(head);

    cheack_list(head, size);

    return 0;
}