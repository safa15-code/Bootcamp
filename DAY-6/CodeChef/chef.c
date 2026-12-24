#include <stdio.h>

int main() {
    int t, n, i;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        for (i = 1; n >= i; i++) {
            n -= i;         
        }
        printf("%d\n", i - 1);
    }
    return 0;
}

/*#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, count = 0;
        scanf("%d", &n);

        while (n > count) {   // enough coins for the next row?
            count++;          // one more row
            n -= count;       // use its coins
        }

        printf("%d\n", count);
    }

    return 0;
}*/