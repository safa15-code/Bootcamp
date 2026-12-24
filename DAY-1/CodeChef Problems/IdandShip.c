#include <stdio.h>

int main()
{  
    int t;
    char cha;
    
    scanf("%d",&t);
    while(t--)
	{   
	    scanf("%c",&cha);
	   
	    
	    if(cha =='B' || cha =='b')
	    {
	        printf("BattleShip\n");
	    }
	    
	    else if(cha=='C' || cha =='c')
	    {
	        printf("Cruiser\n");
	    }
	   
	    else if(cha=='D' || cha =='d')
	    {
	        printf("Destroyer\n");
	    }
	    
	    else if(cha=='F' || cha =='f')
	    {
	        printf("Frigate\n");
	    }
	    
	  
	}
	return 0;
}
