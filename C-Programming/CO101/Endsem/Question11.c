#include<stdio.h>
struct distance{
    int km;
    int meters;
};
struct distance add(struct distance d1,struct distance d2){
    struct distance d4;
    if(d1.meters+d2.meters>=1000){
        d4.km = d1.km + d2.km + 1;
        d4.meters = d1.meters + d2.meters - 1000;
    }
    else{
        d4.km = d1.km + d2.km;
        d4.meters = d1.meters + d2.meters;        
    }
    return d4;
}
int main(){
    struct distance d1 = {3,523};
    struct distance d2 = {5,845};
    struct distance d3 = add(d1, d2);
    printf("%d km ",d3.km);
    printf("%d meters",d3.meters);
    return 0;
}