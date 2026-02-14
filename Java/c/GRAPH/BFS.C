#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#define MAX 8

int visited[MAX];
int q[MAX];
int front,rear;

struct node
{
	int data;
	struct node *next;
};

struct node *getnode(int val);
void bfs(int v,struct node *p[]);
int deletequeue();
void addqueue(int vertex);
int isempty();

void main()
{
	struct node *arr[MAX];
	struct node *v1,*v2,*v3,*v4;
	clrscr();
	v1=getnode(2);
	v1->next=v2=getnode(3);
	arr[0]=v1;

	v1=getnode(1);
	v1->next=v2=getnode(4);
	v2->next=v3=getnode(5);
	arr[1]=v1;

	v1=getnode(1);
	v1->next=v2=getnode(6);
	v2->next=v3=getnode(7);
	arr[2]=v1;

	v1=getnode(2);
	v1->next=v2=getnode(8);
	arr[3]=v1;

	v1=getnode(2);
	v1->next=v2=getnode(8);
	arr[4]=v1;

	v1=getnode(3);
	v1->next=v2=getnode(8);
	arr[5]=v1;

	v1=getnode(3);
	v1->next=v2=getnode(8);
	arr[6]=v1;

	v1=getnode(4);
	v1->next=v2=getnode(5);
	v2->next=v3=getnode(6);
	v3->next=v4=getnode(7);
	arr[7]=v1;

	front=rear=-1;
	bfs(1,arr);
	getch();
}
struct node *getnode(int val)
{
	struct node *ptr;
	ptr=(struct node *)malloc(sizeof(struct node));
	ptr->data=val;
	ptr->next=NULL;
	return ptr;
}
void bfs(int v,struct node *p[])
{
	struct node *u;
	visited[v-1]=1;
	printf(" %d",v);
	addqueue(v);
	while(isempty()==0)
	{
		v=deletequeue();
		u=p[v-1];
		while(u!=NULL)
		{
			if(visited[u->data-1]==0)
			{
				addqueue(u->data);
				visited[u->data-1]=1;
				printf(" %d",u->data);
			}
			u=u->next;
		}
	}
}
void addqueue(int vertex)
{
	if(rear==MAX-1)
	{
		printf("Queue overflow");
		exit(1);
	}
	rear++;
	q[rear]=vertex;
	if(front==-1)
		front=0;
}
int deletequeue()
{
	int data;
	if(front==-1)
	{
		printf("\n Queue is empty");
		exit(1);
	}
	data=q[front];
	if(front==rear)
		front=rear=-1;
	else
		front++;
	return data;
}
int isempty()
{
	if(front==-1)
		return 1;
	else
		return 0;
}