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

void print_middle(Node *&head, int size)
{
    int i = 0;
    if(size % 2 != 0)
    {
        while(i != (size/2))
        {
            head = head->next;
            i++;
        }
        cout << head->val << endl;
    }
    else
    {
        while(i != (size/2)-1)
        {
            head = head->next;
            i++;
        }
        cout << head->val << " " << head->next->val << endl;
    }
}

int main()
{
    Node *head = new Node(2);
    Node *a = new Node(4);
    Node *b = new Node(6);
    Node *c = new Node(8);
    Node *d = new Node(10);
    Node *tail = new Node(1);
    //Node *tail = new Node(9);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;
    //e->next = tail;

    int size = linked_list_size_calculator(head);
    print_middle(head, size);
    return 0;
}