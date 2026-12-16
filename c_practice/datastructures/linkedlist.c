/*
#include<stdio.h>
#include<stdlib.h>

        struct node
        {
                int data;
                struct node *next;
        };

int main()
{

	int n;
	printf("enter the number of nodes required: ");
	scanf("%d",&n);

	struct node *head = NULL;
	struct node *newnode;
	struct node *temp = NULL;

	for(int i=0;i<n;i++)
	{
		//allocating memory for the node
		newnode = malloc(sizeof(struct node));

		if(newnode == NULL)
		{
			return 1;
		}
		 //entering new node data
                printf("Enter the node: ");
                scanf("%d", &newnode->data);

		newnode->next = NULL;

		//first node
		if(head == NULL)
		{
			head = newnode;
			temp = head;
		}
		//traversing node
		else
		{
			temp->next=newnode;
			temp=newnode;
		}
	}

	printf("the linked list is:");

	//printing the elements
	temp=head;
	while(temp != NULL)
	{
		printf("%d->",temp->data);
		temp = temp->next;
	}

	printf("NULL\n");

	//freeing the space
	temp = head;
	while(temp!=NULL)
	{
		struct node *temp1 = temp->next;
		free(temp);
		temp=temp1;
	}
	return 0;
}
*/


#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
	int data;
	struct node *link;
}s_node;

s_node *head=NULL;

void insertion(s_node **head, int user_data)
{
	s_node *new_node=(s_node*)malloc(sizeof(s_node)); //memory allocation

	if(new_node == NULL)
	{
		printf("memory allocation is failed\n");
		return;
	}
	new_node->data = user_data;
	new_node->link = NULL;

	if(*head == NULL)
	{
		*head = new_node;
		(*head)->link = NULL;
	}
	else
	{
		s_node *temp = *head;

		while(temp->link != NULL)
		{
			temp = temp->link;
		}
		temp -> link = new_node;
	}	
}
void printing(s_node **head)
{
	s_node *temp = *head;
	
	while(temp != NULL)
	{
		printf("%d->",temp->data);
		temp = temp->link;
	}
	
	printf("NULL\n");
}


void reverse_elements(s_node **head)
{	
	s_node *current = *head; //current as head
	s_node *previous = NULL; 
	s_node *next;

	while(current!=0)
	{
		next = current->link;      //save next node
		current->link = previous;  //reverse the link
		previous = current;        //move previous
		current = next;            //move current
	}
	*head = previous;
	return;
}

s_node *reversekelements(s_node *head, int k)
{

	if(head==NULL || k<=1)      //validating k
	{
		return head;
	}

	s_node *current = head;         //initialising tempory nodes
	s_node *previous = NULL;
	s_node *next = NULL;

	s_node *temp = head;
	int count=0;

	while(temp!=NULL && count<k)    //traversing upto k node
	{
		temp = temp->link;
		count++;
	}

	if(count<k)                       //if less nodes than k dont reverse
	{
		return head;
	}
	
	count=0;

	while(current!=NULL && count<k)    //reversing list
	{
		next = current->link;
		current->link = previous;
		previous = current;
		current = next;

		count++;
	}
	
	head->link = reversekelements(current,k); //connecting the remaining list
	
	return previous;

}


int main()
{

	while(1)
	{
	int n;
	printf("Select your option: \n1. insert element at last\n2. delete element\n3. print element \n4. find element \n5. sort elment\n6. reverse elements\n7. find the middle element\n8. Exit\n9.reverseKelements");

	scanf("%d",&n);
	int new;

	switch(n)
	{
		case 1:

			printf("enter the data you want to insert: ");
			scanf("%d",&new);

			insertion(&head,new);
		break;

		case 2:

			break;

		case 3:
			printf("the linked list is : \n");
			printing(&head);

			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			reverse_elements(&head);
			break;
		case 7:
			break;
		case 8:
			return 0;
		case 9:
			int k;
			printf("enter the group count: ");
			scanf("%d",&k);
			

			head = reversekelements(head,k);
			break;
	}
	}
}
	

