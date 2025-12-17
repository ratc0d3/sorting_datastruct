#include <stdio.h>
#include <stdlib.h>


void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}


void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void bubble_sort(int arr[], int size) {
    printf("Bubble Sort Trace\n\n");
    printf("Initial Array: ");
    print_array(arr, size);

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                printf("Swapped %d and %d: ", arr[j], arr[j + 1]);
                print_array(arr, size);
            }
        }
        printf("Pass %d: ", i + 1);
        print_array(arr, size);
    }
    printf("\n--- Final Sorted Array (Bubble Sort) ---\n");
    printf("Sorted Array: ");
    print_array(arr, size);
}


void insertion_sort(int arr[], int size) {
    printf("Insertion Sort Trace\n\n");
    printf("Initial Array: ");
    print_array(arr, size);

    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
        printf("Inserted %d at index %d: ", key, j + 1);
        print_array(arr, size);
    }
    printf("\n--- Final Sorted Array (Insertion Sort) ---\n");
    printf("Sorted Array: ");
    print_array(arr, size);
}


void selection_sort(int arr[], int size) {
    printf("Selection Sort Trace\n\n");
    printf("Initial Array: ");
    print_array(arr, size);

    for (int i = 0; i < size - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        if (min_index != i) {
            swap(&arr[i], &arr[min_index]);
            printf("Swapped %d and %d: ", arr[i], arr[min_index]);
            print_array(arr, size);
        }
    }
    printf("\n--- Final Sorted Array (Selection Sort) ---\n");
    printf("Sorted Array: ");
    print_array(arr, size);
}

int main() {
    int data[] = { 73, 22, 95, 11, 6, 88, 34, 47, 51, 19 };
    int size = sizeof(data) / sizeof(data[0]);
    int choice;

    do {
        printf("Menu for Sorting:\n");
        printf("1. Bubble\n");
        printf("2. Insertion\n");
        printf("3. Selection\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            bubble_sort(data, size);
            break;
        case 2:
            insertion_sort(data, size);
            break;
        case 3:
            selection_sort(data, size);
            break;
        default:
            printf("Invalid choice!\n");
            break;
        }
        printf("Do you want to continue? (y/n): ");
        char cont;
        scanf(" %c", &cont);
        if (cont != 'y') break;
    } while (1);

    return 0;
}
