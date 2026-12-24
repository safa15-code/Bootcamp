#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);              

    while (t--) {
        int n, k, x, count = 0;
        scanf("%d %d", &n, &k);

        for (int i = 0; i < n; i++) {
            scanf("%d", &x);
            if (x > k) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}