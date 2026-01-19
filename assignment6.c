//Write a C program to create Menu driven program to do following operation on Circular Linked list
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

struct node {
    char name[100];
    struct node* next;
};

struct node* createNode(char name[]){
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    strcpy(newNode->name, name);
    newNode -> next = NULL;
    return newNode;
}

void insertAtBeginning(struct node** head,  char name[]){
    struct node* newNode = createNode(name);
    if(*head == NULL){
        *head = newNode;
        newNode->next = *head;
        return;
    }
    
    struct node *temp = *head;
    while(temp->next != *head){
        temp = temp->next;
    }
    
    newNode->next = *head;
    temp->next = newNode;
    *head = newNode;
}

void insertAtIdx(struct node** head,  char name[], int idx){
    struct node* newNode = createNode(name);
    if(*head == NULL){
        *head = newNode;
        newNode->next = *head;
        return;
    }

    if(idx == 0){
        insertAtBeginning(head, name);
        return;
    }

    struct node *start = *head;
    struct node *temp = *head;
    for(int i = 0; i<idx-1; i++){
        if(temp->next == start){
            newNode->next = *head;
            temp->next = newNode;
            return;
        }
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteAtIdx(struct node** head, int idx){
    if(*head == NULL){
        printf("List is Empty\n");
        return;
    }
    if(idx == 0){
        struct node* last = *head;
        while(last->next != *head){
            last = last->next;
        }
        
        if(*head == (*head)->next){
            free(*head);
            *head = NULL;
            return;
        }
        last->next = (*head)->next;
        struct node* toDelete = *head;
        *head = (*head)->next;
        free(toDelete);
        return;
    }

    struct node* prev = NULL;
    struct node* temp = *head;
    for(int i = 0; i<idx; i++){
        prev = temp;
        temp = temp->next;
        
        if(temp == *head){
            printf("Index out of Bound\n");
            return;
        }
    }
    prev->next = temp->next;
    free(temp);
}

struct node* searchByIdx(struct node** head, int idx){
    if(*head == NULL){
        printf("List is Empty\n");
        return *head;
    }
    struct node* temp = *head;
    for(int i = 0; i<idx; i++){
        temp = temp->next;
        
        if(temp == *head){
            printf("Index out of Bound\n");
            return NULL;
        }
    }
    printf("(%s, next=%p)", temp->name, temp->next);
    
    return temp;
}

void reverse(struct node** head){
    if(*head == NULL || *head == (*head)->next){
        return;
    }

    struct node* prev = NULL, *next = NULL, *current = *head;
    struct node* stop = *head;

    do{
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }while(current != stop);

    stop->next = prev;
    *head = prev;
}

void printLinkedList(struct node* head){

    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    
    struct node* start = head;
    struct node* temp = head;
    

    do
    {
        printf("(%s, next=%p) -> ", temp->name,temp->next);
        temp = temp->next;
    } while (temp != start);
    printf("(back to head)\n");
}

int main() {
    struct node* head = NULL;

    printf("Inserting Ravi at beginning...\n");
    insertAtBeginning(&head, "Ravi");
    printLinkedList(head);

    printf("\nInserting Kiran at index 1...\n");
    insertAtIdx(&head, "Kiran", 1);
    printLinkedList(head);

    printf("\nInserting Raj at index 2...\n");
    insertAtIdx(&head, "Raj", 2);
    printLinkedList(head);

    printf("\nInserting Raj at index 3...\n");
    insertAtIdx(&head, "kavya", 3);
    printLinkedList(head);

    printf("\nInserting Raj at index 4...\n");
    insertAtIdx(&head, "Aditya", 4);
    printLinkedList(head);

  
    bool stop =  false;

    do
    {
        printf("      MENU       \n");
        printf("|  1) Insert a new Node at Beginning      |\n");
        printf("|  2) Insert a new Node at idx            |\n");
        printf("|  3) Delete a Node at idx                |\n");
        printf("|  4) Search & Delete a Node by idx       |\n");
        printf("|  5) Reverse a List                      |\n");
        printf("|  6) Print a List                        |\n");
        printf("|  7) Quit                                |\n");
        
        int choice;
        printf("Enter your Choice -> ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:{
            printf("Enter Name :- ");
            char t_name[100];
            scanf("%s", t_name);
            printf("Inserting %s at beginning...\n", t_name);
            insertAtBeginning(&head, t_name);
            break;
        }
        
        case 2:{
            printf("Enter Name :- ");
            char t_name[100];
            scanf("%s", t_name);
            int t_idx;
            printf("Enter idx :- ");
            scanf("%d", &t_idx);
            printf("Inserting %s at index %d...\n", t_name, t_idx);
            insertAtIdx(&head, t_name, t_idx);
            break;
        }
        case 3:{
            int t_idx;
            printf("Enter idx :- ");
            scanf("%d", &t_idx);
            printf("\nDeleting node at index %d...\n", t_idx);
            deleteAtIdx(&head, t_idx);
            break;
        }
        case 4:{
            int t_idx;
            printf("Enter idx :- ");
            scanf("%d", &t_idx);
            printf("\nSearching element at index %d...\n", t_idx);
            searchByIdx(&head, t_idx);
            break;
        }

        case 5:{
            printf("\nReversing the list...\n");
            reverse(&head);
            break;
        }

        case 6:{
            printLinkedList(head);
            break;
        }

        case 7:{
            stop = true;
            break;
        }

        default:
            break;
        }
    } while (!stop);
    

    return 0;
}


