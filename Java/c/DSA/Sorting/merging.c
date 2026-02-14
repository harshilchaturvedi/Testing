#include<stdio.h>

void merging(int a[],int b[],int v[],int m,int n)
    {
        int i=0,j=0,k=0;

        while(i<m && j<n)
		{
			if(a[i] < b[i])
			{
				v[k]=a[i];
				k=k+1;
				i=i+1;
			}
			else
			{
				v[k]=b[j];
				k=k+1;
				j=j+1;
			}
		}

		while(i<m)
		{
			v[k]=a[i];
			k=k+1;
			i=i+1;
		}

		while(j<n)
		{
			v[k]=b[j];
			k=k+1;
			j=j+1;
		}
		for (i = 0; i<k; i++)
		{
			printf("%d\t",v[i]);
		}
    }

void main ()
    {
        int a[]={2,3,5,6};
        int b[]={11,12,13,14};
        int m=4,n=4;

        int v[8];

        merging(a,b,v,m,n);
    }

