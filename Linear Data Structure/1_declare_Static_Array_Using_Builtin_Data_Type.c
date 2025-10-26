#include<stdio.h>
int main() {
    // declare static array
    int arr[6];

    // assign values to array
    for (int i= 0; i < 6; i++) {
        arr[i] = i + 1;
    }
    
    // Traverse the array
    for (int i = 0; i < 6; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}