#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createTree(){
    int x;
    struct Node *newnode;
    printf("Enter data (-1 for no node): ");
    if (scanf("%d", &x) != 1)
        return NULL;
    if (x == -1)
        return NULL;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    if (!newnode) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }

    newnode->data = x;
    printf("Enter left child of %d\n", x);
    newnode->left = createTree();

    printf("Enter right child of %d\n", x);
    newnode->right = createTree();

    return newnode;
}

int countLeaf(struct Node *root){
    if(root == NULL)
       return 0;
    
    if(root->left == NULL && root->right == NULL)
        return 1;
    return countLeaf(root->left) + countLeaf(root->right);
}

int main(){
    struct Node *root;
    int leafCount;

    printf("Create Binary tree\n");
    root = createTree();

    leafCount = countLeaf(root);

    printf("\nNumber of leaf Nodes = %d\n", leafCount);
    return 0;
}