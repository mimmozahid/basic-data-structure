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

void insert_at_any_pos(Node* &head, int t, int val)
{
    Node* newnode = new Node(val);
    Node* tmp = head;

    for (int i = 1; i < t; i++)
    {
        tmp = tmp->next;
    }

    newnode->next = tmp->next;
    tmp->next = newnode;
}

void print_linked_list(Node* head)
{
    Node* tmp = head;

    while (tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
    
}

int main()
{
    Node* head = new Node(2);
    Node* a = new Node(5);
    Node* b = new Node(7);

    head->next = a;
    a->next = b;

    insert_at_any_pos(head, 2, 50);
    insert_at_any_pos(head, 3, 60);
    print_linked_list(head);

    return 0;
}