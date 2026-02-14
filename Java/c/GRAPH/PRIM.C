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
}