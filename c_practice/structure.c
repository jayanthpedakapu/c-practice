#include<stdio.h>
struct sensor
{
	int id;
	float temperature;
	char status;
};

int main(void)
{
	struct sensor s1;

	s1.id=1;
	s1.temperature=32.233;
	s1.status='A';

	struct sensor s2;

	s2.status='B';

	printf("%d\n",s1.id);
	printf("%f\n",s1.temperature);
	printf("%c\n",s2.status);
	
	return 0;
}
