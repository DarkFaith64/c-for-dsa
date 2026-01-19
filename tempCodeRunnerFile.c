#include <stdio.h>
// #include <stdlib.h>

// struct Node {
//     long long int aadharNo;
//     struct Node *next;
//     struct Node *prev;
// };

// struct Node* createNode(long long int aadharNo) {
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->aadharNo = aadharNo;
//     newNode->next = NULL;
//     newNode->prev = NULL;
//     return newNode;
// }

// void insertAtBeginning(struct Node** head, long long int aadharNo) {
//     struct Node* newNode = createNode(aadharNo);
//     if(*head != NULL){
//         newNode->next = *head;
//         (*head)->prev = newNode;
//     }
//     *head = newNode;
// }

// struct Node* getNodeBeforeMiddle(struct Node* head) {
//     int size = 0;
//     struct Node* temp = head;
//     while (temp != NULL) {
//         size++;
//         temp = temp->next;
//     }

//     if (size < 2) return head;

//     int mid = size / 2;
//     temp = head;
//     for (int i = 0; i < mid - 1; i++) {
//         temp = temp->next;
//     }
//     return temp;  
// }

// void insertAtMiddle(struct Node** head, long long int aadharNo) {
//     if (*head == NULL) {
//         *head = createNode(aadharNo);
//         return;
//     }

//     struct Node* NodeBeforeMiddle = getNodeBeforeMiddle(*head);
//     struct Node* newNode = createNode(aadharNo);

//     newNode->next = NodeBeforeMiddle->next;
//     (NodeBeforeMiddle->next)->prev = newNode;
//     NodeBeforeMiddle->next = newNode;
//     newNode->prev = NodeBeforeMiddle;
// }

// void printLinkedList(struct Node* head) {
//     struct Node* temp = head;
//     while (temp != NULL) {
//         printf("(%lld) <--> ", temp->aadharNo);
//         temp = temp->next;
//     }
//     printf("NULL\n");
// }

// int main() {
//     struct Node* head = NULL;

//     insertAtBeginning(&head, 123456789123);
//     insertAtBeginning(&head, 234567891234);
//     insertAtBeginning(&head, 345678912345);
//     insertAtBeginning(&head, 456789123456);

//     printf("Original list: ");
//     printLinkedList(head);

//     insertAtMiddle(&head, 567891234567);
//     printf("After inserting at Middle: ");
//     printLinkedList(head);

//     return 0;
// }

