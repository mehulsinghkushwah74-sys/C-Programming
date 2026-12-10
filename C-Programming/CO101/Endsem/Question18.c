#include<stdio.h>
struct car{
    char model[50];
    int year;
    float mileage;
};
void highmileage(struct car S[],int n){
    for(int i = 0;i<n;i++){
        if(S[i].mileage>=18){
            printf("model: %s || year: %d || mileage: %f\n",S[i].model,S[i].year,S[i].mileage);
        }
    }
}
int main(){
    struct car S[] ={
        {"maruti",2000,20.0},
        {"honda",2015,14.0},
        {"fortuner",2008,19.0},
        {"thar",2025,10.0}
    };
    int a = sizeof(S)/sizeof(struct car);
    highmileage(S,4);
    return 0;
}