#include<stdio.h>
#include "even_or_odd.h"

void even_or_odd(int num)
{
	if(num%2==0 && num>0)
		printf("even number\n");
	else if(num>0 && num%2!=0)
		printf("odd number\n");
	else if(num<0 && num%2==0)
		printf("-ve even number\n");
	else if(num<0 && num%2!=0)
		printf("-ve odd number\n");
	else
		printf("neither eve or odd\n");
return;
}
