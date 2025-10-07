#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;

    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node *input_tree()
{
    int val;
    cin >> val;
    Node *root = new Node(val);
    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *current = q.front();
        q.pop();

        int l, r;
        Node *myLeft, *myRight;
        cin >> l >> r;
        if (l == -1)
            myLeft = NULL;
        else
            myLeft = new Node(l);
        if (r == -1)
            myRight = NULL;
        else
            myRight = new Node(r);

        current->left = myLeft;
        current->right = myRight;
        if (current->left)
            q.push(current->left);
        if (current->right)
            q.push(current->right);
    }
    return root;
}

bool search(Node *root, int val)
{
    if(root == NULL)
        return false;
    if(root->val == val)
        return true;
    if(root->val < val)
        return search(root->right, val);
    else
        return search(root->left, val);
}

int main()
{
    Node *root = input_tree();
    int val;
    cin >> val;
    if(search(root, val))
        cout << "Found";
    else
        cout << "Not Found";
    return 0;
}