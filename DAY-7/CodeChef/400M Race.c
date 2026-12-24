#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
    int x, y, z;
    scanf("%d %d %d", &x, &y, &z);
    
        if (x<y  && x<z)
        printf("\nAlice");
        
        else if (y<z && y<x)
        printf("\nBob");
        
        else if (z<y && z<x)
        printf("\nCharlie");
    
    }
    return 0;
}