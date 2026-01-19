#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void push(int a[], int *top, int size) {
    if (*top == size - 1) {
        printf("\nStack overflow\n");
    } else {
        (*top)++;
        printf("Enter the element to insert in stack: ");
        scanf("%d", &a[*top]);
    }
}

void pop(int a[], int *top) {
    if (*top == -1) {
        printf("\nStack underflow\n");
    } else {
        printf("\nDeleted element is: %d\n", a[*top]);
        (*top)--;
    }
}

void traverse(int a[], int top) {
    int i;
    if (top == -1) {
        printf("\nStack is empty\n");
    } else {
        printf("\nStack elements are:\n");
        for (i = top; i >= 0; i--) {
            printf("%d\n", a[i]);
        }
    }
}

int main() {
    int choice, top = -1, size = 100;
    int a[100];
    char ch;

    do {
        printf("\n------ Main Menu ------\n");
        printf("1. Insert element in stack\n");
        printf("2. Delete element from stack\n");
        printf("3. Print all elements in stack\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                push(a, &top, size);
                break;
            case 2:
                pop(a, &top);
                break;
            case 3:
                traverse(a, top);   // ✅ pass top, not &top
                break;
            case 0:
                exit(0);
            default:
                printf("\nInvalid choice\n");
        }

        printf("\nDo you want to continue (y/n): ");
        ch = getch();   // reads a single character without Enter

    } while (ch == 'y' || ch == 'Y');

    return 0;
}
