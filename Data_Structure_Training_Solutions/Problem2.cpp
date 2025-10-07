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

void duplicate_checker(Node *&head)
{
    int freq[101] = {0};
    int flag = 0;
    while(head != NULL)
    {
        int c = head->val;
        freq[c]++;
        head = head->next;
    }
    for(int i = 0; i<101; i++)
    {
        if(freq[i] > 1)
        {
            flag = 1;
        }
        else
        {
            continue;
        }
    }
    (flag == 0)? cout << "NO" : cout << "YES";
}

int main()
{
    Node *head = new Node(5);
    Node *a = new Node(4);
    Node *b = new Node(3);
    Node *c = new Node(45);
    Node *d = new Node(2);
    Node *tail = new Node(1);
    
    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;

    duplicate_checker(head);
    return 0;
}