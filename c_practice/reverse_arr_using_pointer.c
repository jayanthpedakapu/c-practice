#include<stdio.h>

int reverse_arr(int *ptr, int n)
{
	int temp;
	for(int i=0; i<n/2; i++)
	{
		temp=*(ptr+i);
		*(ptr+i)=*(ptr+n-1-i);
		*(ptr+n-1-i)=temp;
	}
	return 0;
}
		

int main()
{
	int n;
	printf("input:");
	scanf("%d",&n);

	int arr[n];
	printf("Enter array elements: ");

	for(int i=0; i<n; i++)
	{
	    scanf("%d",&arr[i]);
	}

	reverse_arr(arr, n);
	for(int i=0;i<n; i++)
	{
	    printf("%d ",arr[i]);
	}
}


