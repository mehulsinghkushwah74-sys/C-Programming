#include<stdio.h>
int vowel(char str[]){
    char arr[] = {'A','E','I','O','U','a','e','i','o','u'};
    int vowel = 0;
    for(int i = 0;str[i] !='\0';i++){
        for(int j = 0;j<10;j++){
            if(str[i] == arr[j]){
                vowel++;
            }
        }
    }
    return vowel;
}
int main(){
    char str[] = "mEHUL SINGH";
    int a = vowel(str);
    printf("%d",a);
    return 0;
}