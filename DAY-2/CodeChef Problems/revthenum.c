#include <stdio.h>

int main()
{
    int t, n;
    scanf("%d", &t);
    
    int rev;
    
    while (t--)
    {
    
        scanf("%d", &n);
        rev = 0;

        while (n > 0)
        {
            rev = rev * 10 + n % 10;
            n = n / 10;
        }

        printf("%d\n", rev);
    }
    return 0;
}