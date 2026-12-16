#include<stdio.h>

int square(int *x)
{
	return (*x)*(*x);
}
int main()
{
	int a;
	printf("enter a value: ");
	scanf("%d",&a);

	printf("%d",square(&a));
	printf("%d",a);
}

