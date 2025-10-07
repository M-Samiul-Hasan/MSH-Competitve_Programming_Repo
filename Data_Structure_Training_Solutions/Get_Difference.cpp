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

void min_max_difference(Node *head)
{
    int minn = INT_MAX;
    int maxx = INT_MIN;

    while (head != NULL)
    {
        if (head->val < minn)
        {
            minn = head->val;
        }
        else if (head->val > maxx)
        {
            maxx = head->val;
        }
        head = head->next;
    }
    int diff = maxx - minn;
    cout << diff << endl;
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
    int size = count_link_list(head);
    if (size > 1)
    {
        min_max_difference(head);
    }
    else
    {
        cout << "0";
    }
    return 0;
}