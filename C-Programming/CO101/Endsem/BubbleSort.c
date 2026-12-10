#include<stdio.h>
int main(){
    int arr[] = {66,63,425,262,353};
    // printf("%d",sizeof(arr));
    int size = sizeof(arr)/sizeof(int);
    for(int i = 0;i<size;i++){
        int a = 0;
        for(int j = 0;j<size-i;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                a = 1;
            }
        }
        if(a == 0){
            break;
        }
    }
    for(int i = 0;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}