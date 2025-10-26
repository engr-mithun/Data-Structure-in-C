#include<stdio.h>
struct student {
    int id;
    char name[50];
    float marks;
};
int main() {
    // declare static array
    struct student arr[6];

    // assign values to array
    for (int i= 0; i < 6; i++) {
        scanf("%d %s %f", &arr[i].id, arr[i].name, &arr[i].marks);
    }
    
    // Traverse the array
    for (int i = 0; i < 6; i++) {
        printf("ID: %d, Name: %s, Marks: %.2f\n", arr[i].id, arr[i].name, arr[i].marks);
    }
    return 0;
}