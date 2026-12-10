#include<stdio.h>
int diagonalSum(int arr[][3],int rows){
    int sum = 0;
    for(int i = 0;i<rows;i++){
        sum += arr[i][i];
    }
    return sum;
}
int main(){
    int arr[][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    int res = diagonalSum(arr,3);
    printf("%d",res);
    return 0;
}