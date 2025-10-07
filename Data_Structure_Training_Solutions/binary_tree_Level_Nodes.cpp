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

void Level_Printer(Node *root, int current_level, int asked_level, vector<int> &v)
{
    if (root == NULL)
        return;
    if (current_level == asked_level)
    {
        v.push_back(root->val);
        return;
    }
    if (current_level < asked_level)
    {
        Level_Printer(root->left, current_level + 1, asked_level, v);
        Level_Printer(root->right, current_level + 1, asked_level, v);
    }
}

int main()
{
    int current_level = 0;
    Node *root = input_tree();

    int asked_level;
    cin >> asked_level;

    vector<int> v;
    Level_Printer(root, current_level, asked_level, v);

    if (v.empty())
    {
        cout << "Invalid" << endl;
    }
    else
    {
        for (int val : v)
        {
            cout << val << " ";
        }
        cout << endl;
    }
    return 0;
}