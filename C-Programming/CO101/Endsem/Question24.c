#include<stdio.h>
void reverseHelp(char str[],int start,int end){
    while(start<end){
        int temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}
void reverse(char str[]){
    int start = 0;
    for(int i = 0;str[i] != '\0';i++){
        if(str[i] == ' ' || str[i] == '\n'){
            int end = i-1;
            reverseHelp(str,start,end);
            start = i+1;
        }
        if(str[i] == '\0'){
            break;
        }
    }
}
int main(){
    char str[50];
    printf("Enter a String: ");
    fgets(str,49,stdin);
    reverse(str);
    printf("%s",str);
    return 0;
}