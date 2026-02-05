#include <stdio.h>

int main() {
    int n, temp, i, j;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Declare a variable-length array (VLA)
    int arr[n]; 

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print the original array
    printf("Original array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Reverse the array in-place
    // Initialize two pointers: one at the beginning (i) and one at the end (j)
    i = 0;
    j = n - 1;
    while (i < j) {
        // Swap elements at positions i and j
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        // Move pointers towards the center
        i++;
        j--;
    }

    // Print the reversed array
    printf("Reversed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}