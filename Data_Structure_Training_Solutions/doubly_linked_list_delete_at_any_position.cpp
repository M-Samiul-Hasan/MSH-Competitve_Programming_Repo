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

void delete_at_any_position(Node *head, Node *tail, int idx)
{
    Node *tmp = head;
    for(int i = 1; i<idx; i++)
    {
        tmp = tmp->next;
    }
    Node *deleteNode = tmp->next;
    tmp->next = deleteNode->next;
    tmp->next->prev = tmp;
    delete deleteNode;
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

    delete_at_any_position(head, tail, 2);
    print_forward(head);
    return 0;
}