#include<stdio.h>
struct complex {
    int real;
    int imag;
}S3,S4;
struct complex multiply(struct complex S1,struct complex S2){
    S4.real = (S1.real*S2.real) - (S1.imag*S2.imag);
    S4.imag = (S1.real*S2.imag) + (S1.imag*S2.real);
    return S4;

}
int main(){
    struct complex S1 = {1,2};
    struct complex S2 = {3,4};
    S3 = multiply(S1,S2);
    printf("%d + %di",S3.real,S3.imag);
    return 0;
}