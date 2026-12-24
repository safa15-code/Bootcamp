#include <stdio.h>
int power(int base, int exp){
    if (exp ==0){
        return 1;
}
return base*power(base,exp-1);
}
int main() {
    int a = 2;
    int b = 4;
    printf("%d ^%d = %d\n",a,b,power(a,b));
    return 0;
}
