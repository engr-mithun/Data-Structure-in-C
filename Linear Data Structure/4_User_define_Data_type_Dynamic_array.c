#include<stdio.h>
#include<stdlib.h>

struct student {
    int id;
    char name[50];
    float marks;
};
int main() {
    // declare static array
    struct student *arr;

    // declare size of array
    int size = 2;
    arr = (struct student *)malloc(size * sizeof(struct student));


    // assign values to array
    for (int i= 0; i < size; i++) {
        scanf("%d %s %f", &arr[i].id, arr[i].name, &arr[i].marks);
    }
    
    // Traverse the array
    for (int i = 0; i < size; i++) {
        printf("ID: %d, Name: %s, Marks: %.2f\n", arr[i].id, arr[i].name, arr[i].marks);
    }

    // increase array size
    int newSize = 4;
    arr = (struct student *) realloc(arr, newSize * sizeof(struct student));

    for (int i = size; i < newSize; i++) {
        scanf("%d %s %f", &arr[i].id, arr[i].name, &arr[i].marks);
    }

    // travers The array after increase the size of array
    for (int i = 0; i < newSize; i++) {
        printf("ID: %d, Name: %s, Marks: %.2f\n", arr[i].id, arr[i].name, arr[i].marks);
    }    
    return 0;
}