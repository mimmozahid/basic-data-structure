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

void output_reverse(Node* tmp)  //! recurtion function...
{
    if(tmp == NULL) return;

    output_reverse(tmp->next);
    cout << tmp->val << " ";
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    while (true)
    {
        int n;
        cin >> n;

        if (n == -1) break;
        input_node(head, tail, n);
    }
    
    output_reverse(head);
    
    return 0;
}