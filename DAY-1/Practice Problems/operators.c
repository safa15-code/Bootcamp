#include <stdio.h>
int main(){
    //Arithematic Operator [+,-,*,/,%]

    int a=18;
    int b=12;
    printf("sum of %d + %d =%d",a,b,a+b);
    printf("\ndifference of %d - %d=%d",a,b ,a-b);
    printf("\nproduct of %d * %d=%d",a,b,a*b);
    printf("\nquotient of %d / %d=%d",a,b,a/b);
    printf("\nremainder of %d % %d=%d",a,b, a%b);

    //Assignment Operator [=, +=,-=,*]
    int c = 20;

    c=c+10;
    printf("\n%d",c);
    int m = 10;
    int n = 20;

    int res = m>n;
    printf("\n%d", res);
    printf("\n%d", m<n);
    printf("\n%d", m<=n);
    printf("\n%d", m>=n);
    printf("\n%d", m==n);
    printf("\n%d", m!=n);

    //Logical Oerators[and(&&), or(||), not(!)]
    int n1 = 20;
    int n2 = 40;
    int n3 = 60;
    printf("Logical operators:");

    int res1 = n1>n2 && n2<n3;
    res1 = n1<n2 && n2>n3;
    printf("\n%d", res1);

    res1 = n1>n2 || n2>n3;
    printf("\n%d", res1);

    res1 = !0; 
    printf("\n%d", res1);

    //Bitwise Operators[&,|,^,<<,>>]
    int num = 5;
    int num2 = 3;
    printf("Bitwise Operators:");

    res1 = num & num2;
    printf("\n%d", res1);

    res1 = num | num2;
    printf("\n%d", res1);

    res1 = num ^ num2;
    printf("\n%d", res1);

    res1 = num << num2;
    printf("\n%d", res1);

    res1 = num >> num2;
    printf("\n%d", res1);






}   