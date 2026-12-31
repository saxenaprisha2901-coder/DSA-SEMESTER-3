//bst insertion
Node *insert(Node *root, int x){
    if (root == NULL){
        Node *temp = newNode;
        temp->data = r;
        temp-> left = NULL;
        temp-> right = NULL;
        return temp;
    }
    if(x<root->data){
        root->left = insert(root->left , x);
    }
    elseif(x>root->data){
        root->right=insert(root->right ,x);
    }
    return root;
}

//bst searching
bool search(Node *root,int n){
    if(root == NULL){
        return false;
    }
    if(root->data==x){
        return true;
    }
    if(x<root->data){
        return search(root->left,x);
    }
    else{
        return search (root-> right,x);
    }
}
//minimum
int findmin(Node *root){
    while(root->left != NULL){
        root = root->left;
    }
    return root->data;
}
//maximum
int findmax(Node *root){
    while(root->right != NULL){
        root = root -> right;
    }
    return root->right;
}

//bst deletion
Node *deletenode (Node *root , int x){
    if(root== NULL){
        return root;
    }
    else if (x < root->data){
        root->left = deletenode(root->left,x);
    }
    else if (x>root->data){
        root->right = deletenode (root->right,x);
    }
    else{
        if(root->left==NULL && root->right == NULL){
            delete root;
            return NULL;
        }
    } //Node has no child
    //node has one child
    else if(root->left == NULL){
        Node *temp = root->right;
        delete root;
        return temp;
    }
    else if (root -> right==NULL){
        Node *temp = root->left;
        delete root;
        return temp;
    }
    //Node has no two child
    Node *temp = findmin (root->right);
    root->data = temp->data;
    root->right = deletenode (root->right = temp->data);
} 