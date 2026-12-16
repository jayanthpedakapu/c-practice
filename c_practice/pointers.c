/*
#include<stdio.h>
int main()
{
	int a=4;
	printf("%p",(void *)&a);
}
*/
/*
#include<stdio.h>
int main()
{
	int a=10;
	int *p=&a;
	printf("%d\n", *p);
}
*/

/*
//change a variable using a pointer
#include<stdio.h>
int main()
{
	int a=10;
	int *p=&a;

	*p=50;

	printf("%d\n",a);
}
*/

//pointer arithmetic
#include<stdio.h>
int main(void)
{
	int a[]={10,20,30};
	int *p= a;

	printf("%d\n",*p);
	printf("%d\n",*(p+1));
	printf("%d\n",*(p+2));
return 0;
}
