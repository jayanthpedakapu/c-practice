#include<stdio.h>

int main()
{
	int mode;
	printf("Enter the mode: ");
	scanf("%d",&mode);

	switch(mode)
	{
		case 1:
			printf("normal mode\n");
			break;
		case 2:
			printf("sleep mode\n");
			break;
		case 3:
			printf("power saving mode\n");
			break;
		default:
			printf("Invalid mode\n");
			break;
	}
}

