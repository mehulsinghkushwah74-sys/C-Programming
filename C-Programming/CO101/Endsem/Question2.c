#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of days :");
    scanf("%d",&n);
    int fine = 0;
    if(n<=5){
        fine = 2*n;
        printf("The fine is : %d",fine);
        return 0;
    }
    else if(n<=10){
        fine = 2*5 + 5*(n-5);
        printf("The fine is : %d",fine);
        return 0;
    }
    else {
        fine = 2*5 + 5*(5) +10*(n-10);
        printf("The fine is : %d",fine);
        return 0;
    }
    return 0;
}