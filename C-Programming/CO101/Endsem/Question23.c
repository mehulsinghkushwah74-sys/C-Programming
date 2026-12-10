#include<stdio.h>
void upper(char str[]);
void concate(char s[],char p[],char str[]){
    int i = 0;
    while (s[i] != '\0' && s[i] != '\n') {
        str[i] = s[i];
        i++;
    }
    str[i] = ' ';
    i++;

    // 3. Copy p into str (stop before '\0' or fgets's '\n')
    int j = 0;
    while (p[j] != '\0' && p[j] != '\n') {
        str[i] = p[j];
        i++;
        j++;
    }

    // 4. Always add the null terminator at the end
    str[i] = '\0';
}
int main(){
    char s[50];
    char p[50];
    char str[100];
    fgets(s,sizeof(s),stdin);
    fgets(p,sizeof(p),stdin);
    concate(s,p,str);
    printf("%s\n",str);
    return 0;
}