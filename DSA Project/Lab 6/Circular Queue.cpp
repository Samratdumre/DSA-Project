#include <stdio.h>
#define MAX 5

int queue[MAX];
int front=-1,rear=-1;

void enqueue(int x)
{
    if((rear+1)%MAX==front)
        printf("Overflow\n");
    else
    {
        if(front==-1)
            front=rear=0;
        else
            rear=(rear+1)%MAX;

        queue[rear]=x;
    }
}

void dequeue()
{
    if(front==-1)
        printf("Underflow\n");
    else
    {
        printf("%d\n",queue[front]);

        if(front==rear)
            front=rear=-1;
        else
            front=(front+1)%MAX;
    }
}

void display()
{
    int i;

    if(front==-1)
        printf("Empty\n");
    else
    {
        i=front;

        while(i!=rear)
        {
            printf("%d ",queue[i]);
            i=(i+1)%MAX;
        }

        printf("%d",queue[rear]);
    }
}

int main()
{
    int c,x;

    while(1)
    {
         printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");

        scanf("%d",&c);

        switch(c)
        {
            case 1:
                scanf("%d",&x);
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;
        }
    }
}
