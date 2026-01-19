//: Write a menu driven program to
// i.	Create a binary search tree
// ii.	Traverse the tree in inorder, preorder and postorder
// iii.	Search the tree for a given node
// iv.	Search an Element and Delete from the Tree.

#include<stdio.h>
#include<stdlib.h>


struct Node{
    int data;
    struct Node*left,*right;
};


struct Node* createNode(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}


void inorder(struct Node* root);
void preorder(struct Node* root);
void postorder(struct Node* root);
struct Node* search(struct Node*root , int key);
struct Node* findMin(struct Node* node);
struct Node* deleteNode(struct Node* root, int key);


struct Node* insertNode(struct Node* root, int value){
    if(root == NULL){
        return createNode(value);
    }
    if(value<root->data){
        root->left= insertNode(root->left, value);
    }
    else if (value> root->data){
        root->right = insertNode(root->right, value);
    }
    return root;
 }

 
 void inorder(struct Node* root)
 {
    if (root !=NULL)
    inorder(root->left);
    printf("%d ", root-> data );
    inorder(root->right);

 };
 

 void preorder(struct Node* root){
    if(root!= NULL){
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
 }

 
 void postorder(struct Node* root){
    if(root != NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
 }

 
 struct Node* search(struct Node*root , int key)
 {
    if (root == NULL || root->data == key)
       return root;
    if(key< root->data)
      return search(root->left,key);
    return search(root-> right,key);     
 };

 // function to find min value node
 struct Node* findMin(struct Node* node)
 {
    struct Node* current = node;
    while (current && current->left != NULL)
        current = current->left;
    return current;
 }

 

 struct Node* deleteNode(struct Node* root, int key) {
    if (root == NULL) return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else {
        // Node found
        if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        // Node with 2 children
        struct Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

// Main Program
int main(){
    struct Node* root =NULL;
    int choice , value;
    do{
        printf("\n--- Binary Search Tree Menu ---\n");
        printf("1. Insert Node\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Search Node\n");
        printf("6. Delete Node\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            root = insertNode(root, value);
            break;

        case 2:
            printf("Inorder Traversal: ");
            inorder(root);
            printf("\n");
            break;

        case 3:
            printf("Preorder Traversal: ");
            preorder(root);
            printf("\n");
            break;

        case 4:
            printf("Postorder Traversal: ");
            postorder(root);
            printf("\n");
            break;

        case 5:
            printf("Enter value to search: ");
            scanf("%d", &value);
            if (search(root, value))
                printf("Node %d found in BST.\n", value);
            else
                printf("Node %d not found in BST.\n", value);
            break;

        case 6:
            printf("Enter value to delete: ");
            scanf("%d", &value);
            root = deleteNode(root, value);
            printf("Node %d deleted (if present).\n", value);
            break;

        case 7:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice! Try again.\n");
        }
    } while (choice != 7);

    return 0;
}
