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

void ascending_order_checker(Node *head)
{
    while(head->next != NULL)
    {
        
        if(head->val > head->next->val)
        {
            cout << "NO";
            return;
        }
        head = head->next;
    }
    cout << "YES";
}

int main()
{
    Node *head = new Node(1);
    Node *a = new Node(3);
    Node *b = new Node(2);
    Node *c = new Node(4);
    Node *d = new Node(5);
    Node *tail = new Node(6);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;
    ascending_order_checker(head);
    return 0;
}