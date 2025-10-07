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
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}

void delete_at_any_position(Node *&head, Node *&tail, int idx)
{
    Node *tmp = head;
    if (idx == 0)
    {
        Node *deleteNode = head;
        head = head->next;
        delete deleteNode;
    }
    else
    {
        for (int i = 1; i < idx; i++)
        {
            tmp = tmp->next;
        }
        Node *deletenode = tmp->next;
        tmp->next = tmp->next->next;
        if (tmp->next == NULL)
        {
            tail = tmp;
        }
        delete deletenode;
    }
}
int count_link_list(Node *head)
{
    int count = 0;
    while (head != NULL)
    {
        head = head->next;
        count++;
    }
    return count;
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

    int q;
    cin >> q;
    while (q--)
    {
        int x, v;
        cin >> x >> v;
        if (x == 0)
        {
            insert_at_head(head, tail, v);
            print_linked_list(head);
            cout << endl;
        }
        else if (x == 1)
        {
            insert_at_tail(head, tail, v);
            print_linked_list(head);
            cout << endl;
        }
        else if (x == 2)
        {
            int size = count_link_list(head);
            if (size > v)
            {
                delete_at_any_position(head, tail, v);
            }
            print_linked_list(head);
            cout << endl;
        }
    }
    return 0;
}