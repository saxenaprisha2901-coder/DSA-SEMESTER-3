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

void preorder(Node *root)
{
    if (root == NULL)
        return;

    cout << root->info << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node *root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->info << " ";
    inorder(root->right);
}

void postorder(Node *root)
{
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    cout << root->info << " ";
}

int main()
{
    Node *root = create();

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}