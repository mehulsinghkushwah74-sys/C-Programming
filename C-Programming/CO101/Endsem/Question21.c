#include<stdio.h>
int sum1(int n){
    if(n == 0){
        return 0;
    }
    return n%10 + sum1(n/10);
}
int main(){
    int n = 12345;
    int a = n;
    int sum = 0;
    for(int i = 0;n>0;i++){
        sum += n%10;
        n = n/10;
    }
    printf("Sum: %d",sum);
    printf("\nSum: %d",sum1(a));
    return 0;
}