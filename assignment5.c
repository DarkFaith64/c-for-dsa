//Create a Double Linked list to store and print roll number, name and age of 3 students.
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// struct Node {
//     int roll;
//     char name[100];
//     int age;
//     struct Node* next;
//     struct Node* prev;
// };

// struct Node* createNode(int roll, char name[], int age){
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->roll = roll;
//     newNode->age = age;
//     strcpy(newNode->name, name);
//     newNode->prev = NULL;
//     newNode->next = NULL;
//     return newNode;
// }

// void insertAtBeginning(struct Node** head, int roll, char name[], int age){
//     struct Node* newNode = createNode(roll, name, age);
//     if(*head != NULL){
//         newNode->next = *head;
//         (*head)->prev = newNode;
//     }

//     *head = newNode;
// }

// void printList(struct Node* head){
//     struct Node* temp = head;
//     while(temp!=NULL){
//         printf("(%d, %s, %d, prev=%p, next=%p) <--> ", temp->roll, temp->name, temp->age, temp->prev, temp->next);
//         temp = temp->next;
//     }
//     printf("NULL\n");
// }

// int main(){
//     struct Node* head = NULL;

//     insertAtBeginning(&head, 12, "Harsh", 19);
//     insertAtBeginning(&head, 13, "Kiran", 20);
//     insertAtBeginning(&head, 14, "Yash", 18);
//     // insertAtBeginning(&head, 15, "Raj", 10);
//     // insertAtBeginning(&head, 16, "Kavya", 9);

//     printList(head);
    
// }

//Write a C program to create a Double Linked list of PAN numbers of 4 employees. Then insert the 5th employee’s PAN number at the beginning of the list.
// #include<stdio.h>
// #include <stdlib.h>

// struct Node
// {
//     int panNo;
//     struct Node *next;
//     struct Node *prev;
// };

// struct Node* createNode(int panNo){
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->panNo = panNo;
//     newNode->next = NULL;
//     newNode->prev = NULL;
// }

// void insertAtBeginning(struct Node** head, int panNo){
//     struct Node* newNode = createNode(panNo);
//     if(*head != NULL){
//         newNode->next = *head;
//         (*head)->prev = newNode;
//     }
//     *head = newNode;
// }

// void printLinkedList(struct Node* head){
//     struct Node* temp = head;
//     while (temp != NULL)    
//     {
//         printf("(%d, prev=%p, next=%p) <-> ", temp[0].panNo, temp->prev, temp->next);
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

//Write a C program to create a Double Linked list of Aadhar number of 4 employees. Then insert the 5th employee’s Aadhar number in the middle of the list.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    long long int aadharNo;
    struct Node *next;
    struct Node *prev;
};

struct Node* createNode(long long int aadharNo) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->aadharNo = aadharNo;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

void insertAtBeginning(struct Node** head, long long int aadharNo) {
    struct Node* newNode = createNode(aadharNo);
    if(*head != NULL){
        newNode->next = *head;
        (*head)->prev = newNode;
    }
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
    (NodeBeforeMiddle->next)->prev = newNode;
    NodeBeforeMiddle->next = newNode;
    newNode->prev = NodeBeforeMiddle;
}

void printLinkedList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("(%lld) <--> ", temp->aadharNo);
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

