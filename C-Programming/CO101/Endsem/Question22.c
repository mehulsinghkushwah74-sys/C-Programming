
#include<stdio.h>
int power(int p,int n);
int reverse(int a,int size);
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    // printf("%d",power(n,4));
    int size = 0;
    for(int i = 0;n>0;i++){
        size++;
        n /= 10; 
    }
    printf("%d",reverse(n,size));
    return 0;
}
int power(int p,int n){
    if(n == 0){
        return 1;
    }
    if(n == 1){
        return p;
    }
    if(n%2 == 0){
        return power(p,n/2)*power(p,n/2);
    }
    else{
        return power(p,(n+1)/2)*power(p,(n-1)/2);
    }
}
int reverse(int n,int size){
    if(n/10 == 0){
        return n;
    }
    int res = 0;
    for(int j = size;j>0;j--){
        int a = n%10;
        res = a*power(10,j-1) + reverse(n/10,j-1);
    }
    return res;

}