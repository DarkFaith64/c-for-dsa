#include <stdio.h>

#define SIZE 10
#define EMPTY -1
#define DELETED -2

int hashTable[SIZE];


void init() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = EMPTY;
}


void insert(int key) {
    int index = key % SIZE;
    int start = index;

    if (hashTable[index] == EMPTY || hashTable[index] == DELETED) {
        hashTable[index] = key;
        printf("Inserted %d at index %d\n", key, index);
        return;
    }

    printf("Collision at index %d   ", index);

    
    index = (index + 1) % SIZE;
    while (index != start && hashTable[index] != EMPTY && hashTable[index] != DELETED) {
        index = (index + 1) % SIZE;
    }

    hashTable[index] = key;
    printf("inserted %d at index %d\n", key, index);
}


int search(int key) {
    int index = key % SIZE;
    int start = index;

    while (hashTable[index] != EMPTY) {
        if (hashTable[index] == key) {
            printf("Search %d: Found at index %d\n", key, index);
            return index;
        }
        index = (index + 1) % SIZE;
        if (index == start) break;
    }

    printf("Search %d: Not Found\n", key);
    return -1;
}


void delete(int key) {
    int index = search(key);
    if (index != -1) {
        hashTable[index] = DELETED;
        printf("Deleted %d from index %d\n", key, index);
    }
}


void display() {
    printf("\nHash Table:\n");
    printf("Index: ");
    for (int i = 0; i < SIZE; i++)
        printf("%d ", i);

    printf("\nValue: ");
    for (int i = 0; i < SIZE; i++)
        if (hashTable[i] == EMPTY)
            printf("-1 ");
        else if (hashTable[i] == DELETED)
            printf("-2 ");
        else
            printf("%d ", hashTable[i]);

    printf("\n");
}

int main() {
    init();

    insert(5);
    insert(15);
    insert(25);
    insert(35);

    search(25);

    delete(15);

    insert(45);

    display();
    return 0;
}
