#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };

struct Node* newNode(int val) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = val; temp->left = temp->right = NULL;
    return temp;
}
struct Node* insert(struct Node* root, int val) {
    if(!root) return newNode(val);
    if(val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}
struct Node* deleteNode(struct Node* root, int key) {
    if(!root) return root;
    if(key < root->data) root->left = deleteNode(root->left, key);
    else if(key > root->data) root->right = deleteNode(root->right, key);
    else {
        if(!root->left) { struct Node* t = root->right; free(root); return t; }
        if(!root->right) { struct Node* t = root->left; free(root); return t; }
        struct Node* succ = root->right;
        while(succ->left) succ = succ->left;
        root->data = succ->data;
        root->right = deleteNode(root->right, succ->data);
    }
    return root;
}
void inorder(struct Node* root) {
    if(root) { inorder(root->left); printf("%d ", root->data); inorder(root->right); }
}
int main() {
    struct Node* root = NULL;
    root = insert(root, 50); insert(root, 30); insert(root, 70);
    root = deleteNode(root, 30);
    inorder(root);
    return 0;
}
