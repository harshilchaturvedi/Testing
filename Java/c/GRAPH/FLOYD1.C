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
