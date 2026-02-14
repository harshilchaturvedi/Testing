#include<stdio.h>
void main()
{
    int ar[]={4,2,1,5,6,12,7,11,1};
    int len=9;
    S_sort(ar,len);


}
void S_sort(int ar[],int len)
{
    int i,index,large,j,count = 0;
    for(i=len-1;i>0;i--)
    {
        large=ar[0];
        index=0;
        for(j=1;j<=i;j++)
        {
            count++;
            if(ar[j]>large)
            {
                large=ar[j];
                index=j;
            }
        }

        ar[index]=ar[i];
        ar[i]=large;
        /*if(ar[index]==large)
        {
            break;
        }*/
    }
    printf("After performing selection sort : \n");
    for(int i = 0; i < len; i++)
    {
        printf("%d\t",ar[i]);
    }
}
