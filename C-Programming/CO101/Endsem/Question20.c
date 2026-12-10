#include<stdio.h>
int fibo(int n){
    if(n<= 1){
        return n;
    }
    return fibo(n-1) + fibo(n-2);
}
void fib(int n){
    printf("Fibonacci (recursion): ");
    for(int i = 0;i<n;i++){
        printf("%d ",fibo(i));
    }
    printf("\n");
}
void print(int n){
    int a = 0,b= 1,next;
    printf("fibonacci: ");
    for(int i = 0;i<n;i++){
        printf("%d",a);
        next = a+b;
        a = b;
        b = next;
    }
    printf("\n");
}
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    fib(n);
    return 0;
}