#include<stdio.h>
int res(int arr[][4],int rows);
int main(){
    int arr[][4] = {
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12}
    };
    int sum;
    sum = res(arr,3);
    printf("Sum = %d",sum);
    return 0;
}
int res(int arr[][4],int rows){
    int sum = 0;
    for(int i = 0;i<rows;i++){
        for(int j = 0;j<4;j++){
            if(i == 0 || j == 0 || j == 3 || i == 2){
                sum += arr[i][j];
            }
        }
    }
    return sum;
}