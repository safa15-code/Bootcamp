#include <stdio.h>
#include <stdbool.h>

int main() {
	int n,k;
	scanf("%d %d",&n,&k);
	
	int arr[n];
	for(int i = 0; i<n; i++){
	    scanf("%d", &arr[i]);
	}
	bool found = false;
	
    for(int i = 0; i<n; i++){
        if (arr[i] ==k){
            found = true;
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
