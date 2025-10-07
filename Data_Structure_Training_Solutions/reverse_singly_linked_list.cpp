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

void reverse_list(Node *&head, Node *&tail, Node *tmp)
{
    if(tmp->next == NULL)
    {
        head = tmp;
        return;
    }
    reverse_list(head, tail, tmp->next);
    tmp->next->next = tmp;
    tmp->next = NULL;
    tail = tmp;
}

void print_linked_list(Node *tmp)
{
    if(tmp == NULL)
    {
        return;
    }
    cout << tmp->val << endl;
    print_linked_list(tmp->next);
    
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int val;
    while(1)
    {
        cin >> val;
        if(val == -1)
        {
            break;
        }
        insert_at_tail(head, tail, val);
    }
    Node *tmp = head;
    reverse_list(head, tail, tmp);
    // print_linked_list(head);
    cout << tail->val << endl;
    return 0;
}