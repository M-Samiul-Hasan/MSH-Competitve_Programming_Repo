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

void outer_tree_printer_left(Node *root)
{
    if(root == NULL)
        return;
    if(root->left)
        outer_tree_printer_left(root->left);
    else
        outer_tree_printer_left(root->right);
    cout << root->val << " ";
}
void outer_tree_printer_right(Node *root)
{
    if(root == NULL)
        return;
    cout << root->val<< " ";
    if(root->right)
        outer_tree_printer_right(root->right);
    else
        outer_tree_printer_right(root->left);
}

int main()
{
    Node *root = input_tree();
    outer_tree_printer_left(root->left);
    cout << root->val << " ";
    outer_tree_printer_right(root->right);
    return 0;
}