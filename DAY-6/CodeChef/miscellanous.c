#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int x[n], y[n];
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &x[i], &y[i]);
    }

    int a, b;
    scanf("%d %d", &a, &b);

    int found = 0;
    for (int i = 0; i < n; i++) {
        if ((x[i] == a && y[i] == b) || (x[i] == b && y[i] == a)) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}