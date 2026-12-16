#include<stdio.h>
enum devicestate
{
	ON,
	OFF,
	ERROR
};

int main(void)
{
	enum devicestate state=OFF;
	printf("%d\n",state);

	return 0;
}

