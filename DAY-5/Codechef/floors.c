#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int x, y;
        scanf("%d %d", &x, &y);

        int a = (x + 9) / 10;   
        int b = (y + 9) / 10;   

        if (a > b) {
            printf("%d\n", a - b);
        } else {
            printf("%d\n", b - a);
        }
    }
    return 0;
}