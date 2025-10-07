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

void insert_at_any_position(Node *head, int idx, int val)
{
    Node *newNode = new Node(val);
    Node *tmp = head;
    for(int i = 0; i<idx-1; i++)
    {
        tmp = tmp->next;
        if(tmp == NULL)
        {
            return;
        }

    }
    newNode->next = tmp->next;
    tmp->next = newNode;
    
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
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30); 
    Node *c = new Node(40); 

    head->next = a;
    a->next = b;
    b->next = c;

    insert_at_any_position(head, 3, 35);
    insert_at_any_position(head, 1, 15);
    print_linked_list(head);
    return 0;
}