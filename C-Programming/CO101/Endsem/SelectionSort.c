#include<stdio.h>
int main(){
    int arr[] = {66,63,425,262,353};
    // printf("%d",sizeof(arr));
    int size = sizeof(arr)/sizeof(int);
    for(int i = 0;i<size;i++){
        int a = i;
        int min = arr[i];
        for(int j = i+1;j<size;j++){
            if(min>arr[j]){
                min = arr[j];
                // printf("%d \n",min);
                a = j;
            }
        }
        if(a != i){
            int temp = arr[i];
            arr[i] = min;
            arr[a] = temp;
        }
    //         for(int i = 0;i<size;i++){
    //     printf("%d ",*(arr+i));
    // }
    }
    for(int i = 0;i<size;i++){
        printf("%d ",*(arr+i));
    }
    return 0;
}