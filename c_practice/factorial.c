/*#include<stdio.h>

int factorial(int data,int result)
{
	if(data >=1)
	{
		result = result * data--;
		return factorial(data,result);
	}
	else
		return result;

}


int main()
{
	int data;
	int result=1;

	printf("enter the input: ");
	scanf("%d",&data);

	result=factorial(data,result);

	printf("result is: %d\n",result);
}
*/



#include<stdio.h>

int factorial(int data)
{
	if(data <=1)
	{
		return 1;
	}
	return data*factorial(data-1);
}


int main()
{
	int data;
	int result=1;

	printf("enter the input: ");
	scanf("%d",&data);

	result=factorial(data);

	printf("result is: %d\n",result);
}

