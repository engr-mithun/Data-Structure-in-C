#include <stdio.h>

// Search element in the array 
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    // assign 
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    
    // determine size of array
    int size = sizeof(arr) / sizeof(arr[0]);

    // Input element to search
    int element;
    scanf("%d", &element);

    // Perform linear search
    int result = linearSearch(arr, size, element);

    if (result == -1) { // not found in array
        printf("Element not found in array\n");
    } else { // found in array
        printf("Element found at index: %d\n", result);
    }
    return 0;
}