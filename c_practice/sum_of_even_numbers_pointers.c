#include<stdio.h>

int sum_even(int *ptr, int r )
{
	int temp=0;
	for(int i=0; i<r; i++)
	{
		if(*(ptr+i)%2 == 0)
		{
			temp=temp+*(ptr+i);
		}
	}
	return temp;
}

int main()
{
	int n;
	printf("Input: ");
	scanf("%d",&n);

	int arr[n];
	printf("array elements are: \n");

	for(int i=0; i<n; i++)
	{
		scanf("%d",&arr[i]);
	}

	int sum = sum_even(arr,n);

	printf("Sum = %d \n",sum);
}
