#include<stdio.h>
int main(){
    int n;
    printf("Enter A Even number :");
    scanf("%d",&n);
    // if(n%2 != 0){
    //     printf("Invalid number");
    //     return 0;
    // }
    int sum = 0;
    for(int i = 30;i<=n;i +=30){
        sum += i;
    }
    printf("Sum = %d",sum);

    return 0;
}