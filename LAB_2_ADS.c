#include<stdio.h>
#include<stdlib.h>

typedef struct  Node{
    int value;
    struct Node* left, * right;
    int lchild, rchild;
} Node;

Node* createNode(int value){
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) {
        perror("malloc failed");
        exit(EXIT_FAILURE);
    }

    newNode->value = value;
    newNode->lchild = 1;
    newNode->rchild = 1;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}


Node* insert(int value, Node* root, Node* DUMMY){

    if(root == NULL){
        Node* newNode = createNode(value);
        newNode->right = newNode->left = DUMMY;
        DUMMY->left = newNode;
        return newNode;
    }

    Node* temp  = root;
    while (temp != DUMMY)
    {
        if(temp->value > value){
            if(temp->lchild == 0){
                temp = temp->left;
                continue;
            }
            temp->lchild = 0;
            Node* newNode = createNode(value);
            newNode->right = temp;
            newNode->left = temp->left;
            temp->left = newNode;
            return root;
        }else{
            if(temp->rchild  == 0){
                temp = temp->right;
                continue;
            }
            temp->rchild = 0;
            Node* newNode = createNode(value);
            newNode->left = temp;
            newNode->right = temp->right;
            temp->right = newNode;
            return root;
        }
    }
    
    return root;
}

Node* createDummy(){
    Node* newNode = createNode(-1);
    newNode->right = newNode;
    newNode->left = newNode;
    newNode->lchild = 0;
    newNode->rchild = 1;
    return newNode;
}

Node* inorderSuccessor(Node* curr){
    if(curr->rchild == 1){
        return curr->right;
    }

    curr = curr->right;
    while (curr->lchild == 0)
    {
        curr = curr->left;
    }

    return curr;
}

void inorder(Node* root, Node* DUMMY){

    if (root == NULL){
        return;
    }
    
    Node* curr = root;
    while (curr->lchild == 0){
        curr = curr->left;
    }

    while (curr!= DUMMY){
        printf("%d ", curr->value);
        curr = inorderSuccessor(curr);
    }
}

int main(){
    Node* root = NULL;
    Node* DUMMY = createDummy();

    int n;
    
    do
    {
        printf("Enter a Node or -1 for quit :- ");
        scanf("%d", &n);

        root = insert(n, root, DUMMY);
    } while (n!=-1);
    

    printf("Inorder traversal :- ");
    inorder(root, DUMMY);

}