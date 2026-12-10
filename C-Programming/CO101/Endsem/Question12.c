#include<stdio.h>
struct account{
    int accno;
    float balance;
};
void withdrawn(struct account *b,float amount){
    if(b->balance >= amount){
        printf("Succesful");
        b->balance -= amount;
    }
}
int main(){
    struct account A = {43,234.2};
    float amount = 231.2;
    withdrawn(&A,amount);
    printf("\nAccount No. %d \nBalance %f",A.accno,A.balance);

    return 0;
}