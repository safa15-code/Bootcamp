#include <stdio.h>

int main() {
    int t, num, last;
    scanf("%d", &t);

    while (t--)
    {
        scanf("%d", &num);
        last = num % 10;         

        while (num >= 10)         
            num = num / 10;

        printf("%d\n", num + last);   
    return 0;
    }
}