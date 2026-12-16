#include<stdio.h>
struct example{
	int b;
	char a;
	char c;
};
int main()
{
	printf("%zu\n",sizeof(struct example));
}

