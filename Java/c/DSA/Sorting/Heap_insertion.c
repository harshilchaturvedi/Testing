#include<stdio.h>

void insert_heap(int tree[],int n,int item)
{
    int par;
    int ptr=n+1;

    while(ptr>1)
    {
        par=ptr/2;
        if(item<=tree[par])
        {
            tree[ptr]=item;
            break;
        }
        tree[ptr]=tree[par];
        ptr=par;
    }
    tree[ptr]=item;

    printf("Heap after inserting %d: ", item);
    for(int i=0;i<n + 1;i++)
    {
        printf("%d\t",tree[i]);
    }

}

void main()
{
    int n=7;
    int tree[]={57,48,37,12,93,86,33};
    int item=25;

    insert_heap(tree,n,item);


}
