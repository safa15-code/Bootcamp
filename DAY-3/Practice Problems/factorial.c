/*#include <stdio.h>
int main(){
    int n;
    int fact = 1;
    scanf("%d", &n);
    for (int i=1; i<=n; i++);
        fact* = i;
    printf("%d", fact);

}*/

#include <stdio.h>
int factorial(int n){
    int ans = 1;
    for (int i=1; i = n; i++){
        ans = ans*i;
    }
    return ans;
}

int main(){
    int n;
    printf("Enter num:");
    scanf("%d", &n);

    int a =factorial(n);

    printf("factorial of %d", a);
    return 0;

}