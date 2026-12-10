#include<stdio.h>
#include<stdlib.h>
int main(){
    int n; 
    printf("Enter the number of integers: ");
    scanf("%d",&n);
    int* ptr = (int*) malloc(n * sizeof(int));
    // int *str = (int*)calloc(n, sizeof(int));
    
    // int newsize = 5;
    // ptr = (int*) realloc(ptr,newsize*sizeof(int));
    if(ptr == NULL){
        printf("memory allocation failed!");
        return 1;
    }
    printf("Enter the integers: ");
    for(int i = 0;i<n;i++){
        scanf("%d",&ptr[i]);
    }
    int sum = 0;
    for(int j = 0;j<n;j++){
        sum += ptr[j];
    }
    float avg = (float)sum/n;
    printf("Average: %f",avg);
    free(ptr);
    ptr = NULL;
    return 0;
}