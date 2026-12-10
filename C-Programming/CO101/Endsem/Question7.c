#include<stdio.h>
int* neg(int (*ptr)[5]){
    for(int i = 0;i<5;i++){
        if((*ptr)[i]<0){
            return &(*ptr)[i];
        }
    }
    return NULL;
}
int main(){
    int arr[] = {1,342,41,-13,1};
    int* res = neg(&arr);
    if(res == NULL){
        printf("Null");
        return 0;
    }
    else{
        int index = res - arr;
        printf("%d\n",index+1);
        *res = 0;
    }
    return 0;
}