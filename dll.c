#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct st
{
	struct st *prev;
	int roll;
	char name[20];
	float marks;
	struct st *next;
}ST;
void add_begin(ST**);
void add_end(ST**);
void print(ST*);
void rev_print(ST*);
void rev_link(ST**);
void rev_data(ST*);
int count(ST*);
void delete_all(ST**);
int main()
{
	char op;
	ST *hptr=0;
	do
	{
		//add_begin(&hptr);
		add_end(&hptr);   
		printf("do you want to add one more node\n");
		scanf(" %c",&op);
	}while(op=='y');

	print(hptr);
	rev_link(&hptr);
	printf("after reverse link..\n");
	print(hptr);
	//rev_print(hptr);
	rev_data(hptr);
        printf("after reverse data\n");
        print(hptr);
//        delete_all(&hptr);
}
void add_begin(ST **ptr)
{
	ST *temp=(ST*)malloc(sizeof(ST));
	printf("enter the data\n");
	scanf("%d%s%f",&temp->roll,temp->name,&temp->marks);

	temp->prev=0;
	temp->next=*ptr;

	if(*ptr!=0)
		(*ptr)->prev=temp;

	*ptr=temp;
}
void print(ST *ptr)
{
	printf("printing the nodes\n");

	while(ptr!=0)
	{
		printf("%d %s %f\n",ptr->roll,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
}
void rev_print(ST *ptr)
{
	printf("reverse printing..\n");

	while(ptr->next!=0)
		ptr=ptr->next;

	while(ptr!=0)
	{
		printf("%d %s%f\n",ptr->roll,ptr->name,ptr->marks);
		ptr=ptr->prev;
	}
}
void add_end(ST **ptr)
{

	ST *temp=(ST*)malloc(sizeof(ST));
	printf("enter the data\n");
	scanf("%d%s%f",&temp->roll,temp->name,&temp->marks);

	if(*ptr==0)
	{
		temp->prev=0;
		temp->next=0;
		*ptr=temp;
	}
	else
	{
		ST *last=*ptr;
		while(last->next!=0)
			last=last->next;

		temp->prev=last;
		temp->next=last->next;
		last->next=temp;
	}
}
void rev_link(ST **ptr)
{
	ST *temp;

	while(*ptr!=0)
	{
		temp=(*ptr)->prev;
		(*ptr)->prev=(*ptr)->next;
		(*ptr)->next=temp;

		*ptr=(*ptr)->prev;
	}

	*ptr=temp->prev;
}
void rev_data(ST *ptr)
{
	ST *p1,*p2;
	p1=ptr;
	p2=ptr;

	while(p2->next!=0)
		p2=p2->next;

	int i,c=count(ptr),size=sizeof(ST)-16;
	ST temp;
	for(i=0;i<c/2;i++)
	{
		memcpy(&temp.roll,&p1->roll,size);
		memcpy(&p1->roll,&p2->roll,size);
		memcpy(&p2->roll,&temp.roll,size);

		p1=p1->next;
		p2=p2->prev;
	}

}
int count(ST *ptr)
{
	int c=0;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->next;

	}
	return c;
}
void delete_all(ST **ptr)
{
ST *temp;


while(*ptr!=0)
{
temp=*ptr;
*ptr=temp->next;
free(temp);
}


}

























