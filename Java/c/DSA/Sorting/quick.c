#include<stdio.h>
void q_sort(int v[],int left,int right)
	{
		int i,last;
		if(left>=right)
		{
			return;
		}
		else
		{
			swap(v,left,(left+right)/2);
			last=left;
			for(i=left+1;i<=right;i++)
			{
				if(v[i]<v[left])
				{
					swap(v,++last,i);
				}
			}

			swap(v,left,last);
			q_sort(v,left,last-1);
			q_sort(v,last+1,right);
		}
	}
	void swap(int v[],int m,int n)
	{
		int temp=v[m];
		v[m]=v[n];
		v[n]=temp;
	}
void main()
{
    int n=8;
    int a[]={12,38,23,90,45,4,11,8};
    int left=0;
    int right=n-1;

    q_sort(a,left,right);
    for (int i = 0; i<n; i++)
    {
        printf("%d\t",a[i]);
    }
}

