#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#define MAX 8
int visited[MAX];
struct node
{
	int data;
	struct node *next;
};

struct node *getnode(int val)
{
	struct node *ptr;
	ptr=(struct node *)malloc(sizeof(struct node));
	ptr->data=val;
	ptr->next=NULL;
	return ptr;
}
void dfs(int v,struct node *p[]);

void main()
{
	struct node *arr[MAX];
	struct node *v1,*v2,*v3,*v4;
	clrscr();
	v1=getnode(2);
	v1->next=v2=getnode(3);
	v2->next=NULL;
	arr[0]=v1;

	v1=getnode(1);
	v1->next=v2=getnode(4);
	v2->next=v3=getnode(5);
	v3->next=NULL;
	arr[1]=v1;

	v1=getnode(1);
	v1->next=v2=getnode(6);
	v2->next=v3=getnode(7);
	v3->next=NULL;
	arr[2]=v1;

	v1=getnode(2);
	v1->next=v2=getnode(8);
	v2->next=NULL;
	arr[3]=v1;

	v1=getnode(2);
	v1->next=v2=getnode(8);
	v2->next=NULL;
	arr[4]=v1;

	v1=getnode(3);
	v1->next=v2=getnode(8);
	v2->next=NULL;
	arr[5]=v1;

	v1=getnode(3);
	v1->next=v2=getnode(8);
	v2->next=NULL;
	arr[6]=v1;

	v1=getnode(4);
	v1->next=v2=getnode(5);
	v2->next=v3=getnode(6);
	v3->next=v4=getnode(7);
	v4->next=NULL;
	arr[7]=v1;

	dfs(1,arr);
	getch();
}
void dfs(int v,struct node *p[])
{
	struct node *q;
	visited[v-1]=1;
	printf(" %d",v);
	q=p[v-1];
	while(q!=NULL)
	{
		if(visited[q->data-1]==0)
			dfs(q->data,p);
		else
			q=q->next;
	}
}