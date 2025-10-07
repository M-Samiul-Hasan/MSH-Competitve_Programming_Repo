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

void preoder_print(Node* root)
{
    if(root == NULL)
        return;

    cout << root->val << " ";
    preoder_print(root->left);
    preoder_print(root->right);
}

void inoder_print(Node* root)
{
    if(root == NULL)
        return;
    
    inoder_print(root->left);
    cout << root->val << " ";
    inoder_print(root->right);
}

void postoder_print(Node* root)
{
    if(root == NULL)
        return;
    
    postoder_print(root->left);
    postoder_print(root->right);
    cout << root->val << " ";
}
int main()
{
    Node* root = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* d = new Node(50);
    Node* e = new Node(60);

    root->left = a;
    root->right = b;

    a->left = c;

    b->left = d;
    b->right = e;

    preoder_print(root);
    cout << endl;
    inoder_print(root);
    cout << endl;
    postoder_print(root);
    cout << endl;

    return 0;
}