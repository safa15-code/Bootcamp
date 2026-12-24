#include <stdio.h>
int main() {

int a = 20;
float b = 79.8;
double c = 88.4965;
char ch = 'A';
//format specifier

printf("%d \n", a);
printf("%f \n",  b);
printf("%lf\n", c);
printf("%c \n", ch);  
printf("%d --> %f --> %c" ,a,b,ch  );
}