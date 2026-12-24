#include <stdio.h>

int main(void) {

	int n;
	scanf("%d",&n);

	int count=0;
	while(n>0)
	{
	    n=n/10;
	    count++;
	}
	if(count==1)
	{printf("1\n");
	}
	else if(count==2)
	{printf("2\n");
	}
	else if(count==3)
	{printf("3\n");
	}
	else
	{printf("More than 3 digits\n");
	}
	return 0;
}