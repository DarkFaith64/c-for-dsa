// //Create a Linked list to store and print roll number, name and age of 3 students. 
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// struct node {
//     int roll;
//     char name[100];
//     int age;
//     struct node* next;
// };

// struct node* createNode(int roll, char name[], int age){
//     struct node* newNode = (struct node*)malloc(sizeof(struct node));
//     newNode -> roll = roll;
//     strcpy(newNode->name, name);
//     newNode -> age = age;
//     newNode -> next = NULL;
//     return newNode;
// }

// void insertAtBeginning(struct node** head, int roll, char name[], int age){
//     struct node* newNode = createNode(roll, name, age);
//     newNode->next = *head;
//     *head = newNode;
// }
// void printLinkedList(struct node* head){
//     struct node* temp = head;
//     while(temp != NULL){
//         printf("(%d, %s, %d) -> ", temp->roll, temp->name, temp->age);
//         temp = temp->next;
//     }
//     printf("NULL\n");

// }
// int main(){
//     struct node* head = NULL;

//     head = createNode(12, "harsh", 19);
//     insertAtBeginning(&head, 13, "Kiran", 20);
//     insertAtBeginning(&head, 14, "Raj", 12);
//     printLinkedList(head);
//     printf("%d %s %d %s", head->roll, head->name, head->age, head->next);
// }

//Write a C program to create a Linked list of PAN numbers of 4 employees. Then insert the 5th employee’s PAN number at the beginning of the list.
// #include<stdio.h>
// #include <stdlib.h>

// struct Node
// {
//     int panNo;
//     struct Node *next;
// };

// struct Node* createNode(int panNo){
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->panNo = panNo;
//     newNode->next = NULL;
//     return newNode;
// }

// void insertAtBeginning(struct Node** head, int panNo){
//     struct Node* newNode = createNode(panNo);
//     newNode->next = *head;
//     *head = newNode;
// }

// void printLinkedList(struct Node* head){
//     struct Node* temp = head;
//     while (temp != NULL)    
//     {
//         printf("(%d) -> ", temp[0].panNo);
//         temp = temp->next;
//     }
//     printf("NULL\n");
// }

// int main(){
//     struct Node* head = NULL;

//     insertAtBeginning(&head, 123456789);
//     insertAtBeginning(&head, 234567891);
//     insertAtBeginning(&head, 345678912);
//     insertAtBeginning(&head, 456789123);
//     insertAtBeginning(&head, 567891234);

//     printLinkedList(head);
// }



//Write a C program to create a Linked list of Aadhar number of 4 employees. Then insert the 5th employee’s Aadhar number in the middle of the list.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    long long int aadharNo;
    struct Node *next;
};

struct Node* createNode(long long int aadharNo) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->aadharNo = aadharNo;
    newNode->next = NULL;
    return newNode;
}

void insertAtBeginning(struct Node** head, long long int aadharNo) {
    struct Node* newNode = createNode(aadharNo);
    newNode->next = *head;
    *head = newNode;
}

struct Node* getNodeBeforeMiddle(struct Node* head) {
    int size = 0;
    struct Node* temp = head;
    while (temp != NULL) {
        size++;
        temp = temp->next;
    }

    if (size < 2) return head;

    int mid = size / 2;
    temp = head;
    for (int i = 0; i < mid - 1; i++) {
        temp = temp->next;
    }
    return temp;  
}

void insertAtMiddle(struct Node** head, long long int aadharNo) {
    if (*head == NULL) {
        *head = createNode(aadharNo);
        return;
    }

    struct Node* NodeBeforeMiddle = getNodeBeforeMiddle(*head);
    struct Node* newNode = createNode(aadharNo);

    newNode->next = NodeBeforeMiddle->next;
    NodeBeforeMiddle->next = newNode;
}

void printLinkedList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("(%lld) -> ", temp->aadharNo);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;

    insertAtBeginning(&head, 123456789123);
    insertAtBeginning(&head, 234567891234);
    insertAtBeginning(&head, 345678912345);
    insertAtBeginning(&head, 456789123456);

    printf("Original list: ");
    printLinkedList(head);

    insertAtMiddle(&head, 567891234567);
    printf("After inserting at Middle: ");
    printLinkedList(head);

    return 0;
}

// //Write a C program to create Linked list of storing heights of 10 students. Then (i) delete one student data from middle of the list, (ii) delete one node from the beginning of the remaining list, (iii) delete one node from the end of the remaining list.

// #include<stdio.h>
// #include<stdlib.h>

// struct Node{
//     int height;
//     struct Node* next;
// };

// struct Node* createNode(int height){
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->height = height;
//     newNode->next = NULL;
//     return newNode;
// }

// void insertAtBeginning(struct Node** head, int height){
//     struct Node* newNode = createNode(height);
//     newNode->next = *head;
//     *head = newNode;
// }

// void deleteFirstNode(struct Node** head){
//     *head = (*head)->next;
// }

// void deleteLastNode(struct Node* head){
//     struct Node* temp = head;
//     while (temp->next->next != NULL)
//     {
//         temp = temp->next;
//     }
//     temp->next = NULL;
// }

// struct Node* NodeBeforeMiddle(struct Node* head){
//     int size = 0;
//     struct Node* temp = head;
//     while(temp != NULL){
//         temp = temp->next;
//     }

//     if(size<=3) return head;

//     int mid = size / 2;
//     temp = head;
//     for(int i = 0; i<mid-1; i++){
//         temp = temp->next;
//     }
//     return temp;
// }
// void DeleteMiddleNode(struct Node* head){
//     struct Node* nodeBeforeMiddle = NodeBeforeMiddle(head);
//     nodeBeforeMiddle->next = nodeBeforeMiddle->next->next;
// }

// void printLinkedList(struct Node* head){
//     struct Node* temp = head;
//     while (temp != NULL)
//     {
//         printf("(%d) -> ", temp->height);
//         temp = temp->next;
//     }
//     printf("NULL\n");
// }

// int main(){
//     struct Node* head = NULL;
//     insertAtBeginning(&head, 153);
//     insertAtBeginning(&head, 154);
//     insertAtBeginning(&head, 155);
//     insertAtBeginning(&head, 156);
//     insertAtBeginning(&head, 157);

//     printf("Orignal List :- \t\t  ");
//     printLinkedList(head);
    
//     deleteFirstNode(&head);
//     printf("List After Deleting first Node:-  ");
//     printLinkedList(head);
    
//     deleteLastNode(head);
//     printf("List After Deleting Last Node:-   ");
//     printLinkedList(head);
    
//     DeleteMiddleNode(head);
//     printf("List After Deleting Middle Node:- ");
//     printLinkedList(head);
// }

