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

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if(head == NULL) // to check if the list is empty.
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}
void print_linked_list(Node *head)
{
    while(head != NULL)
    {
        cout << head->val << endl;
        head = head->next;
    }
}

int main()
{
    Node *head = new Node(100);
    Node *a = new Node(200);
    Node *tail = new Node(300);

    head->next = a;
    a->next = tail;

    insert_at_tail(head, tail, 400);
    insert_at_tail(head, tail, 500);
    insert_at_tail(head, tail, 600);
    print_linked_list(head);
    return 0;
}