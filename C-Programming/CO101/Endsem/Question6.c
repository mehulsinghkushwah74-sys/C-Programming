#include<stdio.h>
int* min(int (*ptr)[4]){
    int* min = &(*ptr)[0];
    for(int i = 0;i<4;i++){
        if(*min>(*ptr)[i]){
            min = &(*ptr)[i];
        }
    }
    return min;
}
int main(){
    int arr[] = {12,42,13,4};
    int* res = min(&arr);
    *res = 0;

    return 0;
}