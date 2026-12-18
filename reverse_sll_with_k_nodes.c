#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *reverse_list(struct node* head)
{
	struct node *prev=NULL,*curr=head,*next=NULL,*temp=head;
	int k,cnt=0;
	printf("enter a number to reverse k nodes\n");
start:	scanf("%d",&k);
	while(temp!=NULL)
	{
		cnt++;
		temp=temp->next;

	}
	printf("no .of.nodes:%d\n",cnt);
	temp=head;
	if(k>cnt)
	{
		printf("enter a valid k values\n");
		goto start;
	}
	cnt=0;
	while(curr!=NULL)
	{
		

		next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
	cnt++;
	if(cnt==k)
		break;


	}
	head->next=curr;


	head=prev;
	return head;
}
struct node *create_node()
{
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
        printf("sizeof structure:%ld\n",sizeof(struct node));
        printf("enter a data into node\n");
        scanf("%d",&newnode->data);

	return newnode;
}
struct node *display_nodes(struct node *temp)
{
	while(temp!=NULL)
        {
                printf("%d ->",temp->data);
                temp=temp->next;
        }
        printf("NULL");
        printf("\n");

}
struct node *create_listofnodes()
{
	struct node *head=NULL,*newnode,*temp;
        int choice=1;
  while(choice==1)
                {

        
          newnode=create_node();
        if(head==NULL)
        {
          head=temp=newnode;
        }
        else
        {
                temp->next=newnode;
                temp=newnode;
        }
	 printf("enter a choice(0,1) do you want to contine?");
                     scanf("%d",&choice);
		}
  temp=head;
	
	return temp;
}
int main()
{
	        struct node *temp;
	             temp=create_listofnodes();
	         display_nodes(temp);
		 printf("reversed linked list\n");
		 struct node *new=reverse_list(temp);
		 display_nodes(new);

}
