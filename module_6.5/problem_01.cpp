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

void insert_at_head(Node* &head, int val)
{
    Node* NewNode = new Node(val);

    if (head == NULL)
    {
        head = NewNode;
        return;
    }
    
    NewNode->next = head;
    head = NewNode;
}

void insert_at_tail(Node* head, Node* &tail, int val)
{
    Node* NewNode = new Node(val);
    
    if (head == NULL)
    {
        head = NewNode;
        tail = NewNode;
        return;
    }
    
    tail->next = NewNode;
    tail = NewNode;
}

void insert_at_any_position(Node* &head, int t, int val)
{
    Node* NewNode = new Node(val);
    Node* tmp = head;

    for (int i = 1; i < t; i++)
    {
        tmp = tmp->next;
        
        if(tmp == NULL) return;
    }
    
    NewNode->next = tmp->next;
    tmp->next = NewNode;
}

void print_linked_list(Node* head)
{
    Node* tmp = head;

    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

int main()
{
    Node* head = new Node(100);
    Node* a = new Node(200);
    Node* tail= new Node(300);

    head->next = a;
    a->next = tail;

    insert_at_head(head, 2);
    insert_at_head(head, 1);

    insert_at_tail(head,tail, 6);
    insert_at_tail(head,tail, 7);

    insert_at_any_position(head, 4, 999);
    insert_at_any_position(head, 65, 9999);
    insert_at_any_position(head, 7, 99999);

    print_linked_list(head);
    
    return 0;
}