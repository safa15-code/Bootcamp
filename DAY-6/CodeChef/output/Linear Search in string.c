#include <stdio.h>

int main() {
    char str[100], ch;
    scanf("\n%s",&str);
    scanf("\n%c",&ch);
    
    int index = -1;
    for ( int i = 0; i<=strlen(str); i++){
        if(str[i] == ch){
            index = i;
            break;
        }
    }
    printf("\n%d", index);
    
    return 0 ;
    
}
    
    

    

