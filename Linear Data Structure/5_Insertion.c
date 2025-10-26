// we can't use static array for insertion because static arrays have fixed size.
// so we have to use dynamic array for insertion.

#include<stdio.h>
#include<stdlib.h>

int main() {
    // declare dynamic array
    int *arr;

    // Size of array
    int  size = 6;
    arr = (int *)malloc(6 * sizeof(int));

    // input values to array
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Traverse the array before adding new elements
    for (int i = 0; i < 6; i++) {
        printf("%d ", arr[i]);
    }

    int index = 2;
    int value = 100;

    // increase size by 1
    size = size + 1;
    arr = realloc(arr, size * sizeof(int));

    // shift elements to the right
    for (int i = size - 1; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    // insert new value at index
    arr[index] = value;

    // Traverse the array after insertion
    printf("\nAfter insertion:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}