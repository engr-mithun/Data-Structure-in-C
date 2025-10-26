// we can't use static arrays for this purpose because their size is fixed 
// in deletion we need to reduce the size by one of array dynamically.
#include<stdio.h>
#include<stdlib.h>

int main() {
    // declare dynamic array
    int *arr;

    // Size of array
    int  size = 9;
    arr = (int *)malloc(9 * sizeof(int));


    // assign values to array
    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }
    
    // Traverse the array before deletion
    printf("Before deletion:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    int index = 4; // index of element to be deleted

    // shift elements to the left
    for (int i = index; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // decrease size by 1
    size--;

    // Optional: reallocate memory to reduce array size
    arr = (int *)realloc(arr, size * sizeof(int));

    // Traverse the array after deletion
    printf("\nAfter deletion:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    // Free the total allocated memory
    free(arr);
    return 0;
}