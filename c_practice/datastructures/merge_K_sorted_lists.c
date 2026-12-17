#include<stdio.h>
#include<stdlib.h>

typedef struct s_list
{
	int data;
	struct s_list *link;
}s_list;


void createlist(int n)
{
	s_list *new;
	s_list *temp = NULL;

	for(int i=0;i<n;i++)
	{
		new = (s_list *)malloc(sizeof (s_list));

		if(new == NULL)
		{
			printf("memory not allocated\n");
		}
		
		printf("Enter the data: ");
		scanf("%d",&new->data);

		new->link = NULL;

		if(*head == NULL)
		{
			head = new;
			temp = new;
		}
		else
		{
			temp->link = new;
			temp = new;
		}
		temp=temp->link;
	}
	return;
}

void printing(s_list **head)
{
	s_list *temp = *head;

	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp = temp->link;
	}
	return;
}

int main()
{
	int k,n;
	printf("Enter the no of loops: ");
	scanf("%d",&k);

	printf("Enter no of nodes count in LL: ");
	scanf("%d",&n);


	for(int i=0;i<k;i++)
	{
		createlist(n,&head);
	}

	printing(&head);
}


