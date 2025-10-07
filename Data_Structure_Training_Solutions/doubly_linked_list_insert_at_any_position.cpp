#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node *next;
        Node *prev;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void insert_at_any_position(Node *head, Node *tail, int val, int idx)
{
    Node *newNode = new Node(val);
    Node *tmp = head;
    for(int i = 1; i<idx; i++)
    {
        tmp = tmp->next;
    }
    newNode->next = tmp->next;
    newNode->prev = tmp;
    tmp->next->prev = newNode;
    tmp->next = newNode;
}

void print_forward(Node *head)
{
    if (head == NULL)
    {
        return;
    }
    cout << head->val << " ";
    print_forward(head->next);
}

void print_backward(Node *tail)
{

    if (tail == NULL)
    {
        return;
    }
    cout << tail->val << " ";
    print_backward(tail->prev);
}

int main()
{
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    Node *tail = new Node(40);

    head->next = a;
    a->prev = head;

    a->next = b;
    b->prev = a;
    
    b->next = tail;
    tail->prev = b;

    insert_at_any_position(head, tail, 35, 3);
    //insert_at_any_position(head, tail, 35, 0);
    print_forward(head);
    cout << endl;
    print_backward(tail);
    return 0;
}