#include<stdio.h>

int factorial(int x)
{
	if(x<=1)
	{
		return 1;
	}
	return x*factorial(x-1);
}

int main()
{
	int a;
	printf("enter the num: ");
	scanf("%d",&a);

	factorial(a);
	printf("%d",factorial(a));
}
