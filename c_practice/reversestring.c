#include<stdio.h>

int my_str_len(char*);
void rev_string(char str[]);

int main()
{
	char str[30];
	printf("enter the string: ");
	scanf("%[^\n]",str);

	rev_string(str);

	printf("the reversed string is: %s \n",str);
}

//function definition

void rev_string(char str[])
{
	int len = my_str_len(str);

	for(int i=0;i<len/2;i++)
	{
		int temp=str[len-i-1];
		str[len-i-1]=str[i];
		str[i]=temp;
	}
}

int my_str_len(char *str)
{
	int count=0;
	for(int i=0;str[i]!=0;i++)
	{
		count++;
	}
	return count;
}
