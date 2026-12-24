#include <stdio.h>

int main(){
    char name[20];
    int age;
    float marks;

    printf("Enter user name:");
    scanf("%s", name);

    printf("Enter your age:");
    scanf("%d", &age);

    printf("Enter your marks:");
    scanf("%f", &marks);

    printf("Welcome %s. Age %d and you got %f marks",name,age, marks);
    
}