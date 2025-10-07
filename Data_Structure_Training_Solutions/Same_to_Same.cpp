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

int count_link_list(Node *head)
{
    int count = 0;
    while(head != NULL)
    {
        head = head->next;
        count++;
    }
    return count;
}

void compare_list(Node *head1, Node *head2)
{
    int flag = 0;
    while(head1 != NULL)
    {
        if(head1->val != head2->val)
        {
            cout << "NO";
            flag  = 1;
            break;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    if(flag == 0)
    {
        cout << "YES";
    }
}

int main()
{
    Node *head1 = NULL;
    Node *tail1 = NULL;
    Node *head2 = NULL;
    Node *tail2 = NULL;

    int val;
    while(cin >> val && val != -1)
    {
        insert_at_tail(head1, tail1, val);
    }
    while(cin >> val && val != -1)
    {
        insert_at_tail(head2, tail2, val);
    }
    if(count_link_list(head1) == count_link_list(head2))
    {
        compare_list(head1, head2);
    }
    else
    {
        cout << "NO";
    }
    return 0;
}