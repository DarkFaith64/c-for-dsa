//selection sort in c
// # include <stdio.h>
// int main(){
//     int n,i;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter %d elements:\n", n);
//     for(i=0; i<n; i++){
//         scanf("%d", &arr[i]);
//     }
//     for(i=0; i<n-1; i++){
//         int min_index = i;
//         for (int j=i+1;j<n; j++){
//             if(arr[j]<arr[min_index]){
//                 min_index = j;
//             }
//         }
//         // Swap the found minimum element with the first element
//         int temp = arr[i];
//         arr[i]= arr[min_index];
//         arr[min_index] = temp;  
//     }
//     printf("Sorted array in accending order:\n");
//     for(i=0; i<n; i++){
//         printf("%d ", arr[i]);
//     }   
//     return 0;
// }

// bubble sort in c
// #include <stdio.h>

// int main() {
//     int n;

//     // Ask user for array size
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     // Take array input from user
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     // Bubble Sort using for loops
//     for (int i = 0; i < n - 1; i++) {
//         // Flag to check if any swaps occurred
//         int swapped = 0;

//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 // Swap adjacent elements
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//                 swapped = 1;
//             }
//         }

//         // If no swaps, array is already sorted
//         if (swapped == 0) {
//             break;
//         }
//     }

//     // Print sorted array
//     printf("Sorted array in ascending order:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// Insertion Sort
// #include <stdio.h>

// int main() {
//     int n;

//     // Ask user for array size
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     // Take array input from user
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     // Insertion Sort using for loops
//     for (int i = 1; i < n; i++) {
//         int key = arr[i];
//         int j = i - 1;

//         // Move elements greater than key one position ahead
//         while (j >= 0 && arr[j] > key) {
//             arr[j + 1] = arr[j];
//             j--;
//         }

//         // Insert key at correct position
//         arr[j + 1] = key;
//     }

//     // Print sorted array
//     printf("Sorted array in ascending order:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
//}

// Merge Sort
// #include <stdio.h>

// // Merge function
// void merge(int arr[], int left, int mid, int right) {
//     int i, j, k;
//     int n1 = mid - left + 1;
//     int n2 = right - mid;

//     int L[n1], R[n2];

//     for (i = 0; i < n1; i++)
//         L[i] = arr[left + i];
//     for (j = 0; j < n2; j++)
//         R[j] = arr[mid + 1 + j];

//     i = 0; j = 0; k = left;
//     for (; i < n1 && j < n2;) {
//         if (L[i] <= R[j])
//             arr[k++] = L[i++];
//         else
//             arr[k++] = R[j++];
//     }

//     for (; i < n1; i++)
//         arr[k++] = L[i];
//     for (; j < n2; j++)
//         arr[k++] = R[j];
// }

// // Merge Sort function
// void mergeSort(int arr[], int left, int right) {
//     if (left < right) {
//         int mid = left + (right - left) / 2;

//         mergeSort(arr, left, mid);
//         mergeSort(arr, mid + 1, right);

//         merge(arr, left, mid, right);
//     }
// }

// // Print array
// void printArray(int arr[], int size) {
//     for (int i = 0; i < size; i++)
//         printf("%d ", arr[i]);
//     printf("\n");
// }

// // Main function with user input
// int main() {
//     int n;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++)
//         scanf("%d", &arr[i]);

//     printf("Original array:\n");
//     printArray(arr, n);

//     mergeSort(arr, 0, n - 1);

//     printf("Sorted array:\n");
//     printArray(arr, n);

//     return 0;
// }

//quick sort
// #include <stdio.h>

// // Function to swap two elements
// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// // Partition function
// int partition(int arr[], int low, int high) {
//     int pivot = arr[high];  // Choosing last element as pivot
//     int i = low - 1;

//     for (int j = low; j < high; j++) {
//         if (arr[j] < pivot) {
//             i++;
//             swap(&arr[i], &arr[j]);
//         }
//     }

//     swap(&arr[i + 1], &arr[high]);
//     return i + 1;
// }

// // Quick Sort function
// void quickSort(int arr[], int low, int high) {
//     if (low < high) {
//         int pi = partition(arr, low, high);

//         quickSort(arr, low, pi - 1);  // Left of pivot
//         quickSort(arr, pi + 1, high); // Right of pivot
//     }
// }

// // Print array
// void printArray(int arr[], int size) {
//     for (int i = 0; i < size; i++)
//         printf("%d ", arr[i]);
//     printf("\n");
// }

// // Main function with user input
// int main() {
//     int n;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++)
//         scanf("%d", &arr[i]);

//     printf("Original array:\n");
//     printArray(arr, n);

//     quickSort(arr, 0, n - 1);

//     printf("Sorted array:\n");
//     printArray(arr, n);

//     return 0;
// }
//all sorting algorithms in c 
#include <stdio.h>

// Swap function
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(&arr[j], &arr[j + 1]);
}

// Selection Sort
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[minIdx])
                minIdx = j;
        swap(&arr[i], &arr[minIdx]);
    }
}

// Insertion Sort
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i], j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Merge Sort helpers
void merge(int arr[], int left, int mid, int right) {
    int i, j, k;
    int n1 = mid - left + 1, n2 = right - mid;
    int L[n1], R[n2];

    for (i = 0; i < n1; i++) L[i] = arr[left + i];
    for (j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    i = j = 0; k = left;
    while (i < n1 && j < n2)
        arr[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

// Quick Sort helpers
int partition(int arr[], int low, int high) {
    int pivot = arr[high], i = low - 1;
    for (int j = low; j < high; j++)
        if (arr[j] < pivot)
            swap(&arr[++i], &arr[j]);
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Print array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Copy array
void copyArray(int src[], int dest[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

// Main function
int main() {
    int n, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int original[n], arr[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &original[i]);
    }

    printf("\nChoose sorting method:\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("3. Insertion Sort\n");
    printf("4. Merge Sort\n");
    printf("5. Quick Sort\n");
    printf("Enter choice (1-5): ");
    scanf("%d", &choice);

    copyArray(original, arr, n);  // Preserve original input

    switch (choice) {
        case 1:
            bubbleSort(arr, n);
            printf("Sorted using Bubble Sort:\n");
            break;
        case 2:
            selectionSort(arr, n);
            printf("Sorted using Selection Sort:\n");
            break;
        case 3:
            insertionSort(arr, n);
            printf("Sorted using Insertion Sort:\n");
            break;
        case 4:
            mergeSort(arr, 0, n - 1);
            printf("Sorted using Merge Sort:\n");
            break;
        case 5:
            quickSort(arr, 0, n - 1);
            printf("Sorted using Quick Sort:\n");
            break;
        default:
            printf("Invalid choice!\n");
            return 1;
    }

    printArray(arr, n);
    return 0;
}