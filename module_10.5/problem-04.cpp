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

int size_list(Node * tmp)
{
    int cnt = 0;
    while(tmp != NULL)
    {
        cnt++;
        tmp = tmp->next;
    }
    return cnt;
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

void reverse_print(Node *tail)
{
    while (tail != NULL)
    {
        cout << tail->val << " ";
        tail = tail->prev;
    }
    cout << endl;
}

void insert_at_any_pos(Node* &head, int pos, int val)
{
    Node* newNode = new Node(val);
    Node* tmp = head;

    for (int i = 1; i < pos; i++)
    {
        tmp = tmp->next;
    }
    
    newNode->next = tmp->next;
    tmp->next->prev = newNode;
    tmp->next = newNode;
    newNode->prev = tmp;
}

void insert_at_tail(Node* &head, Node* &tail, int val)
{
    Node* newNode = new Node(val);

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

void insert_at_head(Node* &head, Node *&tail, int val)
{
    Node* newNode = new Node(val);
    if(head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    head->prev = newNode;
    newNode->next = head;
    head = newNode;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    
    int t;
    cin >> t;
    
    while(t--)
    {
        int indx, val;
        cin >> indx >> val;
        int siz = size_list(head);

        if(indx > siz)
        {
            cout << "Invalid" << endl;
        }
        else if (indx == 0)
        {
            insert_at_head(head , tail, val);
            print_list(head);
            reverse_print(tail);
        }
        else if (indx == siz)
        {
            insert_at_tail(head, tail, val);
            print_list(head);
            reverse_print(tail);
        }
        else
        {
            insert_at_any_pos(head, indx, val);
            print_list(head);
            reverse_print(tail);
        }
    }
    
    return 0;
}