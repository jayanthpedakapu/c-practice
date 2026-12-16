#include<stdio.h>
union data
{
	int i;
	float f;
	char c;
};

int main()
{
	union data d;
	d.i =10;

	printf("%d\n",d.i);

	d.f=84.34345;

	printf("%f\n",d.f);
}
