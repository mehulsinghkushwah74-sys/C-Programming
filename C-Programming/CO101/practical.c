// AIM: Write a program that reads n integers into an array created using the malloc. Access the element using pointer notation.
#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    printf("Enter the Number of elements in an array: ");
    scanf("%d", &n);
    if (n <= 0){
        printf("Enter the positive and non zero number");
        return 1;
    }
    int *ptr = (int *)malloc(n * sizeof(int)); // Creating the memory for numbers
    int *arr = ptr; // declaring arr pointer to a ptr which points to the first element of ptr
    if(arr == NULL){
        printf("Error");
        return 1;
    }
    printf("\n\n----Enter the Elements of an Array----\n\n");
    for (int i = 0; i < n; i++){ // Taking input from the user
        printf("Enter the %dth element of an array: ", i + 1);
        scanf("%d", (arr + i));
    }
    printf("The Given element of an array are: ");
    for (int j = 0; j < n; j++){ // priting the elements
        printf("\nThe %dth element of an array is: %d", j + 1, *(arr + j));
    }
    return 0;
}