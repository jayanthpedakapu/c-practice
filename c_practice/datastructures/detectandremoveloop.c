#include<stdio.h>
#include<stdlib.h>

struct s_node             //defining structure 
{
	int data;
	struct s_node *link;
};

int createloop(int entry,struct s_node **head)
{
	struct s_node *temp = *head;
        struct s_node *node = NULL;
	while(temp != NULL)         
	{
 		if(entry == temp->data)      
		{
			node = temp;
			break;
		}

		temp = temp->link;
	}
	if(node == NULL)
	{
	 	printf("loop not created\n");
		return 0;
	}

	temp = *head;

	while(temp->link != NULL)
	{
		temp=temp->link;
	}
	temp->link = node;

	printf("loop created\n");
	return 1;
}

int detectloop(struct s_node **head)
{
	struct s_node *slow = *head;
	struct s_node *fast = *head;

	slow = slow->link;
	fast = fast->link->link;
	while(slow != fast)
	{
		slow = slow->link;
		fast = fast->link->link;
	}
	if(slow==fast)
		printf("loop detected\n");
	else
		printf("loop not detected\n");
}


int main()               
{
	int n;                   //size of linked list
	printf("enter the number of nodes: ");
	scanf("%d",&n);
	
	struct s_node *new = NULL;
	struct s_node *head = NULL;
	struct s_node *temp = NULL;

	for(int i=0;i<n;i++)
	{
		new = malloc(sizeof(struct s_node));  //allocating memory for new nodes
		
		if(new == NULL)            //checking for allocation
		{
			printf("memory allocation failed\n");
			return 1;
		}

		printf("Enter the newnode: ");
		scanf("%d",&new->data);

		new->link = NULL;

		if(head == NULL)                //assigning first node
		{
			head = new;
			temp = new;
		}
		else
		{
			temp = head;          //assingning remaining nodes
		
			while(temp->link != NULL)
			{
				temp = temp->link;
			}
		        temp->link = new;
		}
	}

	printf("The linked list is: ");
	temp = head;
	while(temp != NULL)
	{
		printf("%d->", temp->data);
		temp = temp->link;
	}
	printf("NULL");


	int entry_node;                    //input of entry_node
	printf("\nEnter the loop starting: ");
	scanf("%d",&entry_node);

	int loop_node = createloop(entry_node, &head);  //creating loop
	if(loop_node == 0)
	{
		return 0;
	}

	detectloop(&head);              //detecting loop

	temp=head;
	while(temp->data == loop_node)    //to remove loop at end and storing null address
	{
		break;
	}
	temp->link = NULL;

	temp= head;

	while(temp!= NULL)       //printing the removed loop
	{
		printf("%d->",temp->data);
		temp=temp->link;

	}

}


