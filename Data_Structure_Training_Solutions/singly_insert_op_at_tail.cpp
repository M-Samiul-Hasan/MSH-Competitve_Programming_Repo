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

void insert_at_tail(Node *&head, int val)
{
    Node *newNode = new Node(val);
    if(head == NULL) // to check if the list is empty.
    {
        head = newNode;
        return;
    }
    Node *tmp = head;
    while(tmp->next != NULL)
    {
        tmp = tmp->next;
    }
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
    //Node *head = new Node(100);
    //Node *a = new Node(200);
   // Node *b = new Node(300);
    Node *head = NULL;
   // head->next = a;
   // a->next = b;

    insert_at_tail(head, 400);
    //insert_at_tail(head, 500);
    print_linked_list(head);
    return 0;
}