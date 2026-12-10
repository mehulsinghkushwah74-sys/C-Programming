#include<stdio.h>
int *even(int (*ptr)[6]){
    int *sum;
    for(int i = 0;i<6;i++){
        if((*ptr)[i]%2 == 0){
            return &(*ptr)[i];
        }
    }
}
int main(){
    int arr[] = {1,2,3,4,5,6};
    int *res = even(&arr);
    return 0;
}