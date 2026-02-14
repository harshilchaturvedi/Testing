#define NUMLETS

void radixsort(int x[],int n)
{

    int front[10], rear[10];
    struct{
        int info;
        int nexrt;
    }node[NUMLETS];
    int exp,first,i,j,k,p,q,y;

    //Initialize linked list
    for(i=0;i<n-1;i++)
    {
        node[i].info = x[n-1];
        node[i].next = i+1;
    }

    node[n-1].info = x[n-1];
    node[n-1].next = -1;
    first = 0;      //First is the head of the linked list

    for(k=1;k<5;k++)
    {
        //Initialize queues
        rear[i]     = -1;
        front[i]    = -1;
    }

    //process each element on the list
    while(first != -1)
    {

        p=first;
        first=node[first].next;
        y=node[p].info;
        //Extract the k_th digit
        exp= power(10,k-1);     /* raise 10 to (k-1)th power */
        j=(y/exp)%10;
        //Insert y into queue[j]
        q=rear[j];
        if(q==-1)
            front[j]=p;
        else
            node[q].next = p;
        rear[j]=p;
    }//end while

    for(j=0; j<10 && front[j] == -1; j++)

        first=front[j];





}
