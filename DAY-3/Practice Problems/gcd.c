#include <stdio.h>
int min(int a, int b){
    if (a<b) return a;
    else return b;
}

int gcd(int a, int b){
    for(int i = min(a,b); i>=1; i--){
        if(a%i == 0 && b % i ==0)
        return i;
    }

}


int main(){
    int a;
    printf("Enter num1:");
    scanf("%d", &a);
    int b;
    printf("Enter num2:");
    scanf("%d", &b);

    int ans = gcd(a,b);

    printf("the gcd of %d and %d is %d", a, b, ans);
    return 0;
}

