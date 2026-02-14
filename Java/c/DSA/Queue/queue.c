#include<stdio.h>
#include<limits.h>
void main()
{
    int front=-1;
    int rear=-1;
    int len=5;
    int queue[len];
    int op;
    	do
    	{
    		printf ("\nqueue operations : \n");
    		printf ("1.Add node.\n");
    		printf ("2.Delete node.\n");
    		printf ("3.Show queue.\n");
    		printf ("4.Show front & rear.\n");
    		printf ("0.Exit.\n");

    		printf ("Enter choice : \n");
    		scanf("%d",&op);
    		if     (op==0)	break;
	        else if(op==1)
	        {
	        	int num;
			    printf("\nEnter number to be added : ");
			    scanf("%d",&num);
		   		addqueue(queue,len,&front,&rear,num);
	        }
	       else if(op==2)
	        {
	        	int num;
			    num=deletequeue(queue,len,&front,&rear);
			    if(num!= INT_MIN)
			    {
			        printf("\nDeleted value is :"+num);
			    }
			}
	        else if(op==3)  showqueue(queue,&front,&rear);
	        else if(op==4)	showpos(queue,&front,&rear);



    	}while(op!=0);
}

//add node in queue
int addqueue(int *queue,int len,int* front,int* rear,int num)
{

    if((*rear)==len-1)
    {
        printf("Overflow !");

    }
    else
    {
        if((*rear)==-1)
        {
            (*front)=0;
            (*rear)=0;
        }
        else
        {
            *rear+=1;
        }
        queue[*rear]=num;
        printf("\nThe item %d added successfully.",num);


    }
}

//delete node from queue
int deletequeue(int *queue,int len,int* front,int* rear)
{
    int v=INT_MIN;
    if(*front==-1)
    {
        printf ("\nUnderflow !");
    }
    else
    {
        v=queue[*front];
        if(*front==*rear)
        {
            *front=-1;
            *rear=-1;
        }
        else
        {
            *front=*front+1;
        }
        printf ("\nThe item %d deleted successfully.",v);
    }

}

//display queue
void showqueue(int queue[],int* front,int* rear)
{
    if(*front==-1)
    {
        printf ("\nThe queue is empty ");
    }
    else
    {
        printf ("\nThe queue : ");
        for(int i=(*front);i<=(*rear);i++)
        {
            printf ("%d ,",queue[i]);
        }
    }
}

//display position of *front and *rear
void showpos(int queue[],int* front,int* rear)
{
    printf("front : %d\n",*front);
    printf("rear : %d\n",*rear);
    if(*front!=-1)
    {
        printf("Value at front : %d\n",queue[*front]);
        printf("Value at rear : %d\n",queue[*rear]);
    }
}
