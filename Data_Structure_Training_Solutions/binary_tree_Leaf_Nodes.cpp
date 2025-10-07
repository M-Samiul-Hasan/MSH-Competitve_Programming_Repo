#include <bits/stdc++.h>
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

void leaf_collector(Node *root, vector<int> &v)
{
    if (root == NULL)
        return;
    if (root->left == NULL && root->right == NULL)
    {
        v.push_back(root->val);
        return;
    }
    leaf_collector(root->left, v);
    leaf_collector(root->right, v);
}

int main()
{
    Node *root = input_tree();
    vector<int> v;
    leaf_collector(root, v);

    sort(v.begin(), v.end(), greater<int>());
    for (int n : v)
    {
        cout << n << " ";
    }
    cout << endl;
    return 0;
}