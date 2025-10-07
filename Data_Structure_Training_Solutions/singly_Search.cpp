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
void search_linked_list(Node *&head, int x)
{
    int idx = 0, flag = 0;
    for (Node *i = head; i != NULL; i = i->next)
    {
        if (i->val == x)
        {
            cout << idx;
            flag = 1;
            break;
        }
        else
        {
            idx++;
        }
    }
    if (flag == 0)
    {
        cout << -1;
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        Node *head = NULL;
        Node *tail = NULL;

        int val;
        while (1)
        {
            cin >> val;
            if(val == -1)
            {
                break;
            }
            insert_at_tail(head, tail, val);
        }
        int x;
        cin >> x;
        search_linked_list(head, x);
        cout << endl;
    }
    return 0;
}