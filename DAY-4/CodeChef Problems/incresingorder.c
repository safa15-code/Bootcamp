#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, x;
        int prev = 0;       
        int ok = 1;         
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            scanf("%d", &x);
            if (x < prev) {
                ok = 0;     
            }
            prev = x;
        }

        if (ok) {
            printf("Yes\n");
        } else {
            printf("No\n");
        }
    }

    return 0;
}