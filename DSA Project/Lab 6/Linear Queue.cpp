#include <stdio.h>
#define MAX 5

int queue[MAX];
int front=-1,rear=-1;

void enqueue(int x)
{
    if(rear==MAX-1)
        printf("Overflow\n");
    else
    {
        if(front==-1)
            front=0;
        rear++;
        queue[rear]=x;
    }
}

void dequeue()
{
    if(front==-1 || front>rear)
        printf("Underflow\n");
    else
    {
        printf("%d\n",queue[front]);
        front++;
    }
}

void display()
{
    int i;
    if(front==-1)
        printf("Empty\n");
    else
        for(i=front;i<=rear;i++)
            printf("%d ",queue[i]);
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
