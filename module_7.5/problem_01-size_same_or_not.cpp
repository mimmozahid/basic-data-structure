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

void input_node(Node* &head, Node* &tail, int val)
{
    Node* newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}

void print_node(Node* &head)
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
    Node* head = NULL;
    Node* head2 = NULL;
    Node* tail = NULL;
    Node* tail2 = NULL;

    int cnt01 = 0, cnt02 = 0;

    while (true)
    {
        int n;
        cin >> n;

        if (n == -1) break;
        cnt01++;
        input_node(head, tail, n);
    }
    
    while (true)
    {
        int n;
        cin >> n;

        if (n == -1) break;
        cnt02++;
        input_node(head2, tail2, n);
    }
    
    cout << ((cnt01 == cnt02)? "YES" : "NO") << endl;
    
    return 0;
}