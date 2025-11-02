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

void input_value_node(Node* &head, Node* &tail, int val)
{
    Node* newNode = new Node(val);

    if(head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}

void cheak_max_val(Node* &head)
{
    Node* tmp = head;
    int maxVal = INT32_MIN;

    while (tmp != NULL)
    {
        if(maxVal < tmp->val) maxVal = tmp->val;
        tmp = tmp->next;
    }

    cout << maxVal << endl;
}

void re(Node* tmp)   //! is not solved by recursion function...
{
    int maxval = INT32_MIN;

    if (tmp == NULL) 
    {
        return;
    }

    if(maxval < tmp->val) maxval = tmp->val;
    cout << maxval << " ";
    re(tmp->next);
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
        input_value_node(head, tail, n);
    }
    
    cheak_max_val(head);
    // re(head);
    
    return 0;
}