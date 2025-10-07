#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
int linked_list_size_calculator(Node *head)
{
    int size = 0;
    while(head != NULL)
    {
        size += 1;
        head = head->next;
    }
    return size;
}
int main()
{
    Node *head = new Node(2);
    Node *a = new Node(1);
    Node *b = new Node(1);
    Node *c = new Node(1);
    Node *d = new Node(1);
    Node *e = new Node(1);
    Node *tail = new Node(9);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = tail;

    int size = linked_list_size_calculator(head);
    cout << size << endl;
    return 0;
}