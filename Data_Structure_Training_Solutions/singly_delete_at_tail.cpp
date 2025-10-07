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
    if (head == NULL)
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
    if (head == NULL)
    {
        return;
    }
    cout << head->val << endl;
    print_linked_list(head->next);
}
void delete_at_tail(Node *head, Node *&tail, int idx)
{
    Node *tmp = head;
    for(int i = 1; i<idx; i++)
    {
        tmp = tmp->next;
    }
    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    if(tmp->next == NULL)
    {
        tail = tmp;
    }
    delete deleteNode;
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int val;
    while (1)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head, tail, val);
    }

    print_linked_list(head);
    cout << "B: " << tail->val << endl;
    cout << endl;

    delete_at_tail(head,tail, 4);
    print_linked_list(head);
    
    cout << "A: " << tail->val << endl;
    return 0;
}