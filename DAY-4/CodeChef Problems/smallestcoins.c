#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int x;
        scanf("%d", &x);
        if (x % 5 == 0) {
            printf("%d\n", (x + 5) / 10);
        } else {
            printf("-1\n");
        }
    }
    return 0;
}