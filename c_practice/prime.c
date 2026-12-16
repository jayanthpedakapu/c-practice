#include<stdio.h>

int main()
{
	int i,j,k=0;

	printf("enter a number:");
	scanf("%d",&i);

	for(j=1;j<=i;j++)
	{
		if(i%j==0)
		{
		k++;
		}
	}

if(k<3)
printf("it's a prime number\n");
else
printf("not a prime number\n");

}
