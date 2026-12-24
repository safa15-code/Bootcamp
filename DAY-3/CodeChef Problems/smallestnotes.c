#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    int notes[] = {100, 50, 10, 5, 2, 1};

    while (t--) {
        int n, count = 0;
        scanf("%d", &n);

        for (int i = 0; i < 6; i++) {
            count += n / notes[i];   
            n %= notes[i];           
        }

        printf("%d\n", count);
    }

    return 0;
}