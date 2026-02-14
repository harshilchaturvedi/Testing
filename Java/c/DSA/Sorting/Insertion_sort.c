#include<stdio.h>
void main()
{
    int ar[]={4,2,1,5,6,12,7,11,1};
    int len=9;
    In_sort(ar,len);
}
void In_sort(int ar[],int len)
	{
		int i,k,y,count=0;
		for(k=1;k<len;k++)
		{

			y=ar[k];
			for(i=k-1;i>=0 && y<ar[i];i--)
			{
				count++;
				ar[i+1]=ar[i];
			}
			ar[i+1]=y;

		}
		printf("After performing insertion sort : \n");
        for(int i = 0; i < len; i++)
        {
            printf("%d\t",ar[i]);
        }
	}
