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

void print_doubly_forword(Node* &head)
{
    Node* tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
    cout << endl;
}

void delete_at_any_pos(Node* head, int idx)
{
    Node* tmp = head;
    for (int i = 1; i < idx; i++)
    {
        tmp = tmp->next;
    }
    Node* delete_Node = tmp->next;
    tmp->next = tmp->next->next;
    tmp->next->prev = tmp;
    delete delete_Node;
}

int main()
{
    Node* head = new Node(5);
    Node* a = new Node(15);
    Node* tail = new Node(25);

    head->next = a;
    a->prev = head;

    a->next = tail;
    tail->prev = a;

    delete_at_any_pos(head, 1);
    print_doubly_forword(head);
    
    return 0;
}