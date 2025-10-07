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
        if(current->left)
            q.push(current->left);
        if(current->right)
            q.push(current->right);
    }
    return root;
}
int sum_without_leaf(Node *root, int &sum)
{
    if(root == NULL)
        return 0;
    if(root->left == NULL && root->right == NULL)
        return 0;
    sum += root->val;
    int l = sum_without_leaf(root->left, sum);
    int r = sum_without_leaf(root->right, sum);
    return sum;
}

int main()
{
    int sum = 0;
    Node *root = input_tree();
    cout << sum_without_leaf(root, sum) << endl;
    return 0;
}