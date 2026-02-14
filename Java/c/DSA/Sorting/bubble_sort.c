#include<stdio.h>
void main()
{
    int ar[]={4,2,1,5,6,12,7,11,1};
    int len=9;
    B_sort(ar,len);


}
void B_sort(int ar[],int len)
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
    printf("After performing bubble sort : \n");
    for(int i = 0; i < len; i++)
    {
        printf("%d\t",ar[i]);
    }
}
