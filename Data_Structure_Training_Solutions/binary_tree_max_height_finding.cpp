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
        this->left = NULL;
        this->val = val;
        this->right = NULL;
    }
};

Node *input_tree()
{
    int val;
    cin >> val;
    Node *root;
    if(val == -1) root = NULL;
    else root = new Node(val);

    queue<Node *> q;
    if(root) q.push(root);
    while(!q.empty())
    {
        Node *current = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;
        Node *myLeft, *myRight;

        if(l == -1) myLeft = NULL;
        else myLeft = new Node(l);
        if(r == -1) myRight = NULL;
        else myRight = new Node(r);

        if(myLeft) current->left = myLeft;
        if(myRight) current->right = myRight;

        if(current->left) q.push(current->left);
        if(current->right) q.push(current->right);
    }
    return root;
}

int max_height_count(Node *root)
{
    if(root == NULL)
        return 0;
    if(root->right == NULL && root->left == NULL)
        return 0;
    int l = max_height_count(root->left);
    int r = max_height_count(root->right);
    return max(l, r) + 1;
}

void levelOrderPrinter(Node *root)
{
    if(root == NULL)
        return;
    cout << root->val << " ";
    levelOrderPrinter(root->left);
    levelOrderPrinter(root->right);
}
int main()
{
    Node *root = input_tree();
    levelOrderPrinter(root);
    cout << endl << max_height_count(root) << endl;
    return 0;
}