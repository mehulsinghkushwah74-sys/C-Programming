#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(int i = 0; i<=n-1;i++){
        for(int j = i;j>=0;j--){
            printf("%d",j);
        }
        for(int k = 1;k<=i;k++){
            printf("%d",k);
        }
        printf("\n");
    }
    return 0;
}