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
}#include <stdio.h>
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
}/*Floyd algorithm for finding the all pair shortest paths*/
#include <stdio.h>
#include <conio.h>
#define N 3


void main()
{
	int cost[N][N],path[N][N];
	int i,j,k;
	clrscr();
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			printf("Enter the cost between %d and %d :",i,j);
			scanf("%d",&cost[i][j]);
		}
	}
	/*floyd algorithm starts*/
	for(i=0;i<N;i++)
		for(j=0;j<N;j++)
			path[i][j]=cost[i][j];
	for(i=0;i<N;i++)
		path[i][i]=0;

	for(k=0;k<N;k++)
	{
		for(i=0;i<N;i++)
		{
			for(j=0;j<N;j++)
			{
				if(path[i][k]+path[k][j] < path[i][j])
				{
					path[i][j]=path[i][k]+path[k][j];
				}
			}
		}
	}
	/*End of floyd algorithm*/
	printf("\n The sortest paths are : \n");
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			printf(" %d",path[i][j]);
		}
		printf("\n");
	}
	getch();
}
/*Floyd algorithm for finding the all pair shortest paths*/
#include <stdio.h>
#include <conio.h>
#define N 3


void main()
{
	int cost[N][N],path[N][N],p[N][N];
	int i,j,k;
	clrscr();
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			printf("Enter the cost between %d and %d :",i,j);
			scanf("%d",&cost[i][j]);
		}
	}
	/*floyd algorithm starts*/
	for(i=0;i<N;i++)
		for(j=0;j<N;j++)
		{
			path[i][j]=cost[i][j];
			p[i][j]=0;
		}
	for(i=0;i<N;i++)
		path[i][i]=0;

	for(k=0;k<N;k++)
	{
		for(i=0;i<N;i++)
		{
			for(j=0;j<N;j++)
			{
				if(path[i][k]+path[k][j] < path[i][j])
				{
					path[i][j]=path[i][k]+path[k][j];
					p[i][j]=k;
				}
			}
		}
	}
	/*End of floyd algorithm*/
	printf("\n The sortest paths are : \n");
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			printf(" %d",path[i][j]);
		}
		printf("\n");
	}
	printf("\n The number of intermediate vertics are : \n");
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			printf(" %d",p[i][j]);
		}
		printf("\n");
	}
	getch();
}
/*Prim's algorithm to find low coast spanning tree*/
#include <stdio.h>
#include <conio.h>
#define N 3

void prim(int c[][3]);
void main()
{
	int cost[3][3];
	int i,j,k;
	clrscr();
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("Enter the cost between %d and %d :",i,j);
			scanf("%d",&cost[i][j]);
		}
	}
	prim(cost);
	getch();
}

void prim(int c[][3])
{
	int i,j,k,min;
	int low[N];
	int tree[N];

	for(i=1;i<N;i++)
	{
		low[i]=c[1][i];
		tree[i]=1;
	}
	for(i=1;i<N;i++)
	{
		min=low[1];
		k=1;
		for(j=2;j<N;j++)
		{
			if(low[j]<min)
			{
				min=low[j];
				k=j;
			}
		}
		printf("\n The edge %d  %d :",k,tree[k]);
		low[k]=100;
		for(j=1;j<N;j++)
		{
			if(c[k][j]<low[j] && low[j]<100)
			{
				low[j]=c[k][j];
				tree[j]=k;
			}
		}
	}
}/*Warshall algorithm for finding the all pair shortest paths*/
/* Here 1 indicates there is an arc between i to j*/
/*and 0 indicates there is no arc between i to j*/
#include <stdio.h>
#include <conio.h>
#define N 3


void main()
{
	int cost[N][N],path[N][N],p[N][N];
	int i,j,k;
	clrscr();
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			printf("Enter the cost between %d and %d :",i,j);
			scanf("%d",&cost[i][j]);
		}
	}
	/*warshalls algorithm starts*/
	for(i=0;i<N;i++)
		for(j=0;j<N;j++)
		{
			path[i][j]=cost[i][j];
		}

	for(k=0;k<N;k++)
	{
		for(i=0;i<N;i++)
		{
			for(j=0;j<N;j++)
			{
				if(path[i][j]==0)
				{
					path[i][j]=path[i][k]&&path[k][j];
				}
			}
		}
	}
	/*End of warshalls algorithm*/
	printf("\n The sortest paths are : \n");
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			printf(" %d",path[i][j]);
		}
		printf("\n");
	}
	getch();
}
