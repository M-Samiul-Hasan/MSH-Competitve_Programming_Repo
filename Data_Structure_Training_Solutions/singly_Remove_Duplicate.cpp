#include <bits/stdc++.h>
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
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}

void duplicate_remover(Node *&head, Node *&tail)
{
    for (Node *i = head; i != NULL; i = i->next)
    {
        Node *j = i;
        while ( j != NULL && j->next != NULL)
        {
            if (i->val == j->next->val)
            {
                Node *deletenode = j->next;
                j->next = j->next->next;
                delete deletenode;
                if(j->next == NULL)
                {
                    tail = j;
                }
            }
            else
            {
                j = j->next;
            }
        }
    }
}

void print_linked_list(Node *head)
{
    if (head == NULL)
    {
        return;
    }
    cout << head->val << " ";
    print_linked_list(head->next);
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int val;
    while (cin >> val && val != -1)
    {
        insert_at_tail(head, tail, val);
    }
    duplicate_remover(head, tail);
    print_linked_list(head);
    return 0;
}