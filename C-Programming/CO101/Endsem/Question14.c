#include<stdio.h>
int countword(char str[]){
    int count = 0;
    for(int i = 0;str[i] != '\0';i++){
        if(str[i]==' '){
            count++;
        }
    }
    return count+1;
}
int main(){
    char str[100];
    fgets(str,sizeof(str),stdin);
    int res = countword(str);
    printf("%d",res);
}