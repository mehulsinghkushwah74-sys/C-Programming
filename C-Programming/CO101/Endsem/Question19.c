#include<stdio.h>
#include<stdlib.h>
struct student {
    int roll;
    char name[30];
    int marks[3];
    float avg;
};
void process(struct student *s,float *highestAvg){
    for(int i = 0;s->name[i] != '\0';i++){
        if(s->name[i]>='a' && s->name[i]<='z'){
            s->name[i] = s->name[i] - 32;
        }
    }
    int sum = 0;
    for(int j = 0;j<3;j++){
        sum += s->marks[j];
    }
    s->avg = sum/3;
    if(s->avg>*highestAvg){
        *highestAvg = s->avg;
    }
}
int main(){
    int n;
    printf("Enter the number of studennts :");
    scanf("%d",&n);
    struct student* ptr =(struct student *)malloc(n*sizeof(struct student));
    if(ptr == NULL){
        printf("Memory allocation failed");
        return 1;
    }
    float avg = 0;
    for(int i = 0;i<n;i++){
        printf("Enter roll, name, and 3 marks for student %d: ", i + 1);
        scanf("%d %29s %d %d %d",
            &ptr[i].roll,
              ptr[i].name,
              &ptr[i].marks[0],
              &ptr[i].marks[1],
              &ptr[i].marks[2]);
              process(&ptr[i],&avg);
    }
    printf("\n");
    for (int i = 0; i < n; i++) {
        printf("Roll: %d | Name: %s | Avg: %.2f\n",
               ptr[i].roll, ptr[i].name, ptr[i].avg);
    }
    printf("Highest Class Average: %.2f\n", avg);

    // Release heap memory and avoid a dangling pointer
    free(ptr);
    ptr = NULL;
    return 0;
}