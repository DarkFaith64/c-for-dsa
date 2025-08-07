#include <stdio.h>

// int main() {
//     int size;
//     printf("Enter the size of the array: ");
//     scanf("%d", &size);
//     int arr[size];
//     printf("Enter %d elements:\n", size);
//     for(int i =0; i<size; i++){
//         printf("Element %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//     printf("\nYou entered:\n");
//     for(int i = 0; i < size; i++) {
//         printf("arr[%d] = %d\n", i, arr[i]);
//     }
//     return 0; 
    
// }
int main() {
    int arr[100], n, i;
    int min, max, key, found = 0;

    // Step 1: Take input from user
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 2: Find Min and Max
    min = max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min)
            min = arr[i];
        if (arr[i] > max)
            max = arr[i];
    }

    printf("Minimum element: %d\n", min);
    printf("Maximum element: %d\n", max);

    // Step 3: Linear Search
    printf("Enter the element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Element %d found at index %d.\n", key, i);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Element %d not found in the array.\n", key);

    return 0;
}
