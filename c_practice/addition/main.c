#include<stdio.h>
#include "main.h"

int add(int, int);

int main()
{
        int i,j,k;
        printf("Enter the numbers\n");
        scanf("%d%d", &i,&j);

        k=add(i,j);
	printf("%d\n",k);

}

