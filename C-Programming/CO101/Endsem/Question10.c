#include<stdio.h>
void sum(int arr[][3],int a[],int n){
    // int a[3] = {0,0,0};
    for(int i = 0;i<3;i++){
        for(int j = 0;j<n;j++){
            a[i] += arr[j][i];
        }
    }
    // return a;
}
int main(){
    int arr[][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    int a[3] = {0,0,0};
    sum(arr,a,3);
    for(int i = 0;i<3;i++){
        printf("%d ",a[i]);
    }
    return 0;
}