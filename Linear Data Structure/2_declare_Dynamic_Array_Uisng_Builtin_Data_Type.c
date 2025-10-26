#include<stdio.h>
#include <stdlib.h>

int main() {
    // declare dynamic array
    int *arr;
    arr = (int *)malloc(6 * sizeof(int));
 
    // Size of array
    int  size = 6;

    // assign values to array [0, 5]
    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }
    
    // Traverse the array before adding new elements
    for (int i = 0; i < 6; i++) {
        printf("%d ", arr[i]);
    }

    // new size has been increased to 9
    arr = realloc(arr, 9 * sizeof(int));
    size = 9;

    // assign values to new elements [6, 8]
    for (int i = 6; i < 9; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("\nAfter adding new elements:\n");
    for (int i = 0; i < 9; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}