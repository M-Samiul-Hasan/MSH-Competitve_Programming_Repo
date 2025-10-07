#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
void list_printer_forward(Node *head)
{
    Node *tmp = head;
    if (tmp == NULL)
    {
        return;
    }
    cout << tmp->val << " ";
    list_printer_forward(tmp->next);
}
void list_printer_backward(Node *tail)
{
    Node *tmp = tail;
    if (tmp == NULL)
    {
        return;
    }
    cout << tmp->val << " ";
    list_printer_backward(tmp->prev);
}

void insert_at_any_position(Node *&head, Node *&tail, int val, int idx, int &sz)
{
    if (idx > sz)
    {
        cout << "Invalid" << endl;
        return;
    }

    Node *newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
    }
    else if(idx == 0)
    {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    else if(idx == sz)
    {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    else
    {
        Node *tmp = head;
        for (int i = 0; i < idx-1; i++)
        {
            tmp = tmp->next;
        }
        newNode->next = tmp->next; 
        newNode->prev = tmp; 
        tmp->next->prev = newNode; 
        tmp->next = newNode;
    }
    sz++;

    cout << "L -> ";
    list_printer_forward(head);
    cout << endl;
    cout << "R -> ";
    list_printer_backward(tail);
    cout << endl;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int sz = 0;
    int q;
    cin >> q;
    while (q--)
    {
        int x, v;
        cin >> x >> v;
        insert_at_any_position(head, tail, v, x, sz);
    }
    return 0;
}