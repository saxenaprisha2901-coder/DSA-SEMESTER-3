#include <iostream>
using namespace std;

struct Node
{
    int info;
    Node *left;
    Node *right;
};

Node* create()
{
    int x;
    Node *p = new Node;

    cout << "Enter data (-1 for no data): ";
    cin >> x;

    if (x == -1)
        return NULL;

    p->info = x;

    cout << "Enter left child of " << x << endl;
    p->left = create();

    cout << "Enter right child of " << x << endl;
    p->right = create();

    return p;
}

int leafnode_count(Node *p)
{
    if (p == NULL)
        return 0;

    if (p->left == NULL && p->right == NULL)
        return 1;

    return leafnode_count(p->left) +
           leafnode_count(p->right);
}

int main()
{
    Node *root = create();

    cout << "Number of leaf nodes = "
         << leafnode_count(root);

    return 0;
}