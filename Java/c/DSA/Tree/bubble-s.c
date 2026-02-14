#include<stdio.h>

void main()
{
    int len;
    printf("Enter the length of array : ");
    scanf("%d",&len);
    int ar[len];
    for(int i=0;i<len;i++)
    {
        printf("Enter the element of the array : ");
        scanf("%d",&ar[i]);
    }

    bubble(ar,len);
}

//bubble sort (logic)
void bubble(int ar[],int len)
{
    int temp,flag=1,count=0;

		for(int pass =0; pass<len-1 && flag==1 ; pass ++)
		//for(int pass =0; pass<len-1 ; pass ++)
		{
			flag=0;
			for(int j=0;j<len-pass-1;j++)
			{
				count++;
				if(ar[j]>ar[j+1])
				{

					flag=1;
					temp=ar[j];
					ar[j]=ar[j+1];
					ar[j+1]=temp;
				}
			}
		}

		printf("\nThe count of b_sort : %d",count);
		printf("\nAfter performing bubble sort : \n");
		for(int i=0;i<len;i++)
        {
            printf("%d\t",ar[i]);
        }

}
