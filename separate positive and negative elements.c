//Write a C program to read multiple positive and negative elements into an array and separate the positive and negative elements. Display all positive elements first, followed by all negative elements, without using any sorting method or user-defined functions.//
#include <stdio.h>

int main() {
    int n, i;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Read elements into the array
    printf("Enter %d positive and negative numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print all positive elements first (including 0)
    printf("\nElements separated (Positive first, then Negative):\n");
    for (i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            printf("%d ", arr[i]);
        }
    }

    // Print all negative elements next
    for (i = 0; i < n; i++) {
        if (arr[i] < 0) {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");
    return 0;
}

