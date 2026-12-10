#include<stdio.h>
#include<string.h>
int main(){
    int str[20];
    gets(str);
    int i = 0;
    int j = sizeof(str);
    printf("%d",j);
    return 0;
}