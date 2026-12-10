#include<stdio.h>
struct employee{
    int id;
    char name[50];
    float salary;
};
void increment(struct employee* B){
    B->salary += (15*B->salary)/100;
}
int main(){
    struct employee A = {12,"Mehul",100.0};
    increment(&A);
    printf("%f",A.salary);

    return 0;
}